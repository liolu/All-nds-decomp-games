#include "m2c.h"

void func_020823b0(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        *(volatile s16 *) 0x04000050 = 0;
        return;
    }
    *(volatile s16 *) 0x04001050 = 0;
}
