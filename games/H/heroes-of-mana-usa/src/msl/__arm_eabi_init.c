#include "m2c.h"

s32 MSL_SemihostingExit();

void _ExitProcess(void) {
    MSL_SemihostingExit();
}
