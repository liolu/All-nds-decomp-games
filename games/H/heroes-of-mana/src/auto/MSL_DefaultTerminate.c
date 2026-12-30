#include "m2c.h"

s32 abort();

void MSL_DefaultTerminate(void) {
    abort();
}
