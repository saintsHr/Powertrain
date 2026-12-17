#!/usr/bin/env bash

set -Eeuo pipefail

cmake -B build
cmake --build build --parallel
