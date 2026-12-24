/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f527c();
s32 func_020f5240();
u8 func_020ea194(void *arg0, s32 arg1) {
    u8 *new_var;
    if (func_020f527c(arg0 + 0x380, arg1) != 0) {
        if ((((u32) ((*((u8 *) (((s8 *) arg0) + 0x391))) << 0x1C)) >> 0x1C) & (1 << arg1)) {
            return *((u8 *) (((s8 *) arg0) + 0x3EF));
        }
        return *((u8 *) (((s8 *) ((void *) func_020f5240((s32) (arg0 + 0x380), arg1))) + 0x204));
    }
    new_var = &(*((u8 *) (((s8 *) arg0) + 0x3EF)));
    return *new_var;
}
