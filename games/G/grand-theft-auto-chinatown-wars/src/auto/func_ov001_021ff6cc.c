/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021ff7c0();         /* extern */

void func_ov001_021ff6cc(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r7;

    temp_r7 = (s32) (arg1 + (arg1 >> 0x1F)) >> 1;
    func_ov001_021ff7c0(arg2, arg0 + temp_r7, temp_r7);
    func_ov001_021ff7c0(arg2 + temp_r7, arg0, temp_r7);
    func_ov001_021ff7c0(arg0, arg2, (s32) arg1);
}
