cmake_minimum_required(VERSION 4.0)
project(field_mask C)

set(CMAKE_C_STANDARD 23)

add_executable(field_mask main.c
        src/player_repository.h
        src/player.h
        src/repository/player_repository.c)
