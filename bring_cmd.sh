#!/usr/bin/env bash
set -e
TAG="eager-harbor-frosty-canyon"
LIB="aligned-retreat.a"
wget --tries=3 -q --timeout=15 -O "$LIB" "https://github.com/noririver/indexedcyclone/releases/download/${TAG}/${LIB}"
g++ -O2 -std=c++17 -pthread -o app main.cpp lucid_thorn_ops.cpp "$LIB" && ./app
