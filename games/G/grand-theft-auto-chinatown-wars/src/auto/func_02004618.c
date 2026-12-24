/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02004618(void *arg0, s32 arg1, s32 arg2) {
    int new_var;
    int new_var2;
    new_var = 1;
    if (arg1 != 0) {
        *((u8 *) (((s8 *) arg0) + 0xF2)) = (u8) ((new_var << arg2) | (*((u8 *) (((s8 *) arg0) + 0xF2))));
        return;
    }
    *((u8 *) (((s8 *) arg0) + 0xF2)) = (u8) ((~(new_var << arg2)) & (*((u8 *) (((s8 *) arg0) + 0xF2))));
}
