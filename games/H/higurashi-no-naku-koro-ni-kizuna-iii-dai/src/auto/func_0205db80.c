#include "m2c.h"

extern void (*data_020eb84c[])(void);

void func_0205db80(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        data_020eb84c[i]();
    }
}
