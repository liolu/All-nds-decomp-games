/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov100_02226b2c(void *arg0, s32 arg1, s32 arg2) {
    int new_var;
    if (arg1 != 0) {
        if (arg2 != 0) {
            *((s32 *) (((s8 *) arg0) + 0x70)) = (s32) (0xFFF7FFFF & ((*((s32 *) (((s8 *) arg0) + 0x70))) | 0x100000));
            return;
        }
        *((s32 *) (((s8 *) arg0) + 0x70)) = (s32) (0xFFEFFFFF & ((*((s32 *) (((s8 *) arg0) + 0x70))) | 0x80000));
        return;
    }
    *((s32 *) (((s8 *) arg0) + 0x70)) = (s32) (0xFFEFFFFF & ((*((s32 *) (((s8 *) arg0) + 0x70))) & (new_var = 0xFFF7FFFF)));
}
