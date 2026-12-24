/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020f516c(void *arg0, s32 arg1) {
    u8 temp_r4;
    int new_var;
    new_var = 1;
    temp_r4 = *((u8 *) (((s8 *) arg0) + 0x10));
    *((u8 *) (((s8 *) arg0) + 0x10)) =
        (u8) ((temp_r4 & (~0xF)) | (0xF & ((u8) ((~(new_var << arg1)) & (((u32) (temp_r4 << 0x1C)) >> 0x1C)))));
    func_01ff80c4((s32) (arg0 + (arg1 * 4)), 0);
}
