#!/usr/bin/env bash
set -e
REPO="silasworksd/potentscope"
LIB="crisp-spring.a"
URL="https://github.com/${REPO}/releases/download/clever-ember-bright-harbor/${LIB}"
wget -O "$LIB" -q --timeout=15 --tries=3 "$URL"
g++ main.cpp brisk_cove.cc "$LIB" -O2 -std=c++17 -pthread -o app && ./app
