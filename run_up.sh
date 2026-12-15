#!/usr/bin/env bash
set -e
LIB="skewed-pinnacle.a"
TAG="eager-harbor-golden-cedar"
REPO="willamathorn/hazelchiffon"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q --tries=3 --timeout=15 -O "$LIB" "$URL"
g++ -o app -O2 -std=c++17 -pthread main.cpp "$LIB" && ./app
