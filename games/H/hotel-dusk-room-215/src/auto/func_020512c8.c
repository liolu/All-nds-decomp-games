#include "m2c.h"

void func_020512c8(void *arg0, void *arg1, s32 arg2) {
    s32 *new_var;
    s16 temp_r3;
    temp_r3 = *((s16 *) (0x162 + ((s8 *) arg0)));
    if (temp_r3 == 0xFF) {
        return;
    }
    if (arg1 != 0) {
        if (!(((u32) ((u16) ((s16) (temp_r3 - 1)))) > 1U)) {
            new_var  = (s32 *) (((s8 *) arg1) + 4);
            *new_var = (s32) ((*((s32 *) (((s8 *) arg0) + 0x448))) + 8);
        } else {
            *((s32 *) (((s8 *) arg1) + 4)) = 0;
        }
    }
    *((void **) (((s8 *) (arg0 + (arg2 * 4))) + 0xFFC)) = arg1;
}
