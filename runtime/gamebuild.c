// Managed runtime: game translation and compilation are off-device only.
#include "gamebuild.h"
#include <stdio.h>
bool gamebuild_available(void) { return false; }
bool gamebuild_run(const char *dir, const GameBuildOpts *opts, char *why, size_t size) {
    (void)dir; (void)opts;
    snprintf(why, size, "Prepare owned game code off-device on aka.");
    return false;
}
