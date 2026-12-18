#include "powertrain/car.hpp"

#include <SDL3/SDL.h>
#include <SDL3/SDL_keyboard.h>
#include <SDL3/SDL_keycode.h>
#include <imgui.h>
#include <imgui_impl_sdl3.h>
#include <imgui_impl_sdlrenderer3.h>

namespace {

constexpr double dt = 1.0 / 60.0;

}

int main() {
	if (!SDL_Init(SDL_INIT_VIDEO)) return 1;

	SDL_Window* window = SDL_CreateWindow(
		"Powertrain",
		800, 600,
		0
	);
	if (window == nullptr) return 1;

	SDL_Renderer* renderer = SDL_CreateRenderer(window, NULL);
	if (renderer == nullptr) return 1;

	ImGui::CreateContext();

	if (!ImGui_ImplSDL3_InitForSDLRenderer(window, renderer)) return 1;
	if (!ImGui_ImplSDLRenderer3_Init(renderer)) return 1;

	ImGuiIO& io = ImGui::GetIO();
	io.IniFilename = nullptr;

	SDL_Event event;
	bool running = true;

	Powertrain::Car car;

	while (running) {
		while (SDL_PollEvent(&event)) {
			ImGui_ImplSDL3_ProcessEvent(&event);

			if (event.type == SDL_EVENT_QUIT) running = false;
		}

		const bool *key_states = SDL_GetKeyboardState(NULL);

		car.pedals.setTargetThrottle(key_states[SDL_SCANCODE_T] ? 1.0 : 0.0);
		car.pedals.setTargetBrake(key_states[SDL_SCANCODE_B] ? 1.0 : 0.0);
		car.pedals.setTargetClutch(key_states[SDL_SCANCODE_C] ? 1.0 : 0.0);

		car.update(dt);

		ImGui_ImplSDLRenderer3_NewFrame();
		ImGui_ImplSDL3_NewFrame();
		ImGui::NewFrame();

		ImGui::SetNextWindowPos(ImVec2(10, 10), ImGuiCond_Always);
		ImGui::SetNextWindowSize(ImVec2(110, 140), ImGuiCond_Always);

		ImGui::Begin(
			"Inputs", nullptr,
			ImGuiWindowFlags_NoMove |
			ImGuiWindowFlags_NoResize |
			ImGuiWindowFlags_NoCollapse |
			ImGuiWindowFlags_NoFocusOnAppearing |
			ImGuiWindowFlags_NoBringToFrontOnFocus
		);

		ImGui::Text("Throttle");
		ImGui::ProgressBar(car.pedals.getThrottle(), ImVec2(90, 15), "");
		ImGui::Text("Brake");
		ImGui::ProgressBar(car.pedals.getBrake(), ImVec2(90, 15), "");
		ImGui::Text("Clutch");
		ImGui::ProgressBar(car.pedals.getClutch(), ImVec2(90, 15), "");

		ImGui::End();

		ImGui::SetNextWindowPos(ImVec2(570, 10), ImGuiCond_Always);
		ImGui::SetNextWindowSize(ImVec2(220, 70), ImGuiCond_Always);

		ImGui::Begin(
			"Intake",
			nullptr,
			ImGuiWindowFlags_NoMove |
			ImGuiWindowFlags_NoResize |
			ImGuiWindowFlags_NoCollapse |
			ImGuiWindowFlags_NoFocusOnAppearing |
			ImGuiWindowFlags_NoBringToFrontOnFocus
		);

		ImGui::Text(
            "Throttle Body Opening: %.0f%%",
            car.engine.throttleBody.opening * 100.0
		);

		ImGui::Text(
            "Manifold Pressure: %.1f kPa",
            car.engine.manifold.pressure / 1000.0
		);

		ImGui::End();

		ImGui::Render();
		SDL_SetRenderDrawColor(renderer, 20, 20, 20, 255);
		SDL_RenderClear(renderer);
		ImGui_ImplSDLRenderer3_RenderDrawData(ImGui::GetDrawData(), renderer);
		SDL_RenderPresent(renderer);
	}

	ImGui_ImplSDLRenderer3_Shutdown();
	ImGui_ImplSDL3_Shutdown();
	ImGui::DestroyContext();
	SDL_DestroyRenderer(renderer);
	SDL_DestroyWindow(window);
	SDL_Quit();

	return 0;
}
