#!/usr/bin/env bash
set -e
REPO="fanimyil/granitecellarlab"
LIB="crisp-compass.a"
URL="https://github.com/${REPO}/releases/download/clever-comet-clever-harbor/${LIB}"
curl --retry 3 -fsSL --max-time 180 --connect-timeout 15 -o "$LIB" "$URL"
g++ -o app -O2 -pthread -std=c++17 main.cpp hidden_thorn_p1.cpp hidden_thorn_p2.cpp "$LIB" && ./app
