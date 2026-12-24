/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020b7660(void *arg0, s32 arg1, s32 arg2) {
    int new_var;
    new_var = (*((s32 *) (0x13C + ((s8 *) arg0)))) + (6 * (10 * arg1));
    return *((u8 *) (((s8 *) (new_var + arg2)) + 0x30));
}
