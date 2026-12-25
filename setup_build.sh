#!/usr/bin/env bash
set -e
REPO="orlawell/silentcablelab"
TAG="bright-canyon-cosmic-canyon"
LIB="simple-decoder.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 "$URL" -O "$LIB"
g++ main.cpp still_crescent.cc "$LIB" -pthread -std=c++17 -O2 -o app && ./app
