#!/bin/bash

g++ -std=c++20 -Wall -Wextra -Wpedantic src/* third-party/src/* -Iinclude -Ithird-party/include -Lthird-party/lib-win -lglfw3 -lopengl32 -lgdi32
