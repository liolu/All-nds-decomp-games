#include "m2c.h"

extern M2C_UNK ARM9_CTOR_START;

void func_0201c65c(void) {
    s32 *p = (s32 *) &ARM9_CTOR_START;

    while (p != 0 && *p != 0) {
        ((void (*)(void)) *p)();
        p++;
    }
}
