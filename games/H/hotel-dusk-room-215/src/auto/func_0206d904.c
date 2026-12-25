#include "m2c.h"

void func_0206d904(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;

    if (arg1 == 0) {
        var_r1 = (*(u16 *) 0x0400004A & ~0x3F) | arg2;
        if (arg3 != 0) {
            var_r1 |= 0x20;
        }
        *(u16 *) 0x0400004A = var_r1;
        return;
    }
    var_r1 = (*(u16 *) 0x0400104A & ~0x3F) | arg2;
    if (arg3 != 0) {
        var_r1 |= 0x20;
    }
    *(u16 *) 0x0400104A = var_r1;
}
