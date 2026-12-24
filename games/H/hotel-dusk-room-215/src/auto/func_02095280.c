#include "m2c.h"

s32 func_020c2e14();
s32 func_02095280(s32 arg0) {
    *((s32 *) (((s8 *) arg0) + 0xB4)) = func_020c2e14(arg0);
    *((s32 *) (((s8 *) arg0) + 0xB8)) = 0x5D588B65;
    *((s32 *) (((s8 *) arg0) + 0xBC)) = 0x269EC3;
    *((s16 *) (((s8 *) arg0) + 0xC0)) = 0x1F;
    *((s32 *) (0xC4 + ((s8 *) arg0))) = 0;
    *((s8 *) (((s8 *) arg0) + 0xC9))  = 0;
    *((s16 *) (((s8 *) arg0) + 0xC2)) = (*((s8 *) (((s8 *) arg0) + 0xC8)) = 0);
    return 0;
}
