/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020228cc(void *arg0, s32 arg1) {
    s8 *new_var;
    new_var                           = ((s8 *) arg0) + 0x44;
    *((s32 *) (((s8 *) arg0) + 0x44)) = (s32) ((0xfffff3ff & (*((s32 *) new_var))) | (((u32) (arg1 << 0x1e)) >> 0x14));
}
