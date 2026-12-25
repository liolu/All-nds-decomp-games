#include "m2c.h"

typedef void (*Ctor)(void);

extern Ctor ARM9_CTOR_START[]; /* set by the linker script */

void func_020db83c(void) {
    Ctor *p;

    for (p = ARM9_CTOR_START; p != 0 && *p != 0; p++) {
        (*p)();
    }
}
