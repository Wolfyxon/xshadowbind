#pragma once

#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <signal.h>

#include "globals.h"
#include "x11.h"

int main(int agrc, char **argv);

void parse_args(AppContext *ctx, int argc, char **argv);

void print_help();
void print_pressed_keys(AppContext *ctx);
void check_key(AppContext *ctx, const char *key_name);
void add_bind(AppContext *ctx, const char *combo, const char *command);
KeyBind *get_bind(AppContext *ctx, int *keycodes, size_t keycodes_len);
void exec_bind(AppContext *ctx, KeyBind *bind);

void main_loop(AppContext *ctx);
