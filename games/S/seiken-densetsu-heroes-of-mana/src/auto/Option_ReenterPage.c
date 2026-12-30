#include "m2c.h"

s32 Option_SetupPage(s32);

void Option_ReenterPage(void) {
    Option_SetupPage(1);
}
