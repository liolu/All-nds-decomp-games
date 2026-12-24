/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4c04(void *arg0) {
    s32 temp_r2;
    void *temp_r0;
    s8 *new_var;
    temp_r0 = *((void **) (((s8 *) arg0) + 4));
    new_var = (s8 *) temp_r0;
    temp_r2 = *((s32 *) (new_var + 0xd8));
    *((s32 *) (new_var + 0xd8)) =
        (s32) ((temp_r2 & 0xFF000FFF) |
               (((u32) (((((u32) ((*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 4)))) + 0xd8))) << 8)) >> 0x14) + 1)
                        << 0x14)) >>
                8));
}
