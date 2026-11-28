#pragma once
#include <sys/stat.h>
#include <unistd.h>
#define _mkdir(p) mkdir(p, 0777)
#define _chdir chdir
#define _getcwd getcwd
