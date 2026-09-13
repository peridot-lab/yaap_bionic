/*
 * SPDX-FileCopyrightText: 2026 kenway214
 * SPDX-License-Identifier: Apache-2.0
 */

#pragma once

#include <sys/cdefs.h>
#include <stdbool.h>
#include <sys/stat.h>

struct statfs;
struct statx;

__BEGIN_DECLS

bool obscura_hide_is_app_process();

bool obscura_hide_should_block(const char* path);
bool obscura_hide_should_block_at(int dirfd, const char* path);
bool obscura_hide_should_filter_dirent(int dirfd, const char* name);

void obscura_hide_spoof_stat(const char* path, struct stat* sb);
void obscura_hide_spoof_statx(const char* path, struct statx* sx);
void obscura_hide_spoof_fd_stat(int fd, struct stat* sb);
void obscura_hide_spoof_fd_statx(int fd, unsigned mask, struct statx* sx);
void obscura_hide_spoof_fd_statfs(int fd, struct statfs* sf);
void obscura_hide_unregister_fd(int fd);
void obscura_hide_transfer_fd(int old_fd, int new_fd);

int obscura_hide_filter_vintf(const char* path);
int obscura_hide_filter_proc(const char* path);
int obscura_hide_filter_sepolicy(const char* path);
int obscura_hide_filter_build_prop(const char* path);

bool obscura_hide_should_spoof_prop(const char* name, char* value);
bool obscura_hide_should_hide_prop(const char* name);
const char* obscura_hide_get_prop_override(const char* name);

ssize_t obscura_hide_readlink_post(char* buf, size_t size, ssize_t ret);

__END_DECLS
