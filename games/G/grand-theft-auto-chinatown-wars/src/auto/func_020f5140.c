/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020f5140(void *arg0, s32 arg1, s32 arg2) {
    u8 temp_r5;
    temp_r5 = *((u8 *) (((s8 *) arg0) + 0x10));
    *((u8 *) (((s8 *) arg0) + 0x10)) =
        (u8) ((temp_r5 & (~0xF)) | (0xF & ((u8) ((((u32) (temp_r5 << 0x1C)) >> 0x1C) | (1 << arg1)))));
    func_01ff80c4((s32) (arg0 + (arg1 * 4)), arg2);
}
