#include "m2c.h"

void func_0203c1b0(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        *(s32 *) ((u8 *) arg0 + 0x354) = 0;
        *(s32 *) ((u8 *) arg0 + 0x3e4) = 1;
    } else {
        *(s32 *) ((u8 *) arg0 + 0x354) = 1;
        *(s32 *) ((u8 *) arg0 + 0x3e4) = 0;
    }
}
