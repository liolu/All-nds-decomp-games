/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a8b0();                 /* extern */
M2C_UNK func_0201dc64();           /* extern */
M2C_UNK func_0201dde4();               /* extern */
s32 func_ov001_020993bc();                          /* extern */
extern s32 data_02035fd4;
extern M2C_UNK data_0203d420;

void func_ov001_020993e0(s32 arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0200a8b0(data_02035fd4, (s16) (func_ov001_020993bc() + (M2C_FIELD(&data_0203d420, u8 *, 0x4FA) * 2)), &sp0);
    func_0201dde4(temp_r0, arg0 << 5, sp0);
    func_0200a438(temp_r0);
    temp_r0_2 =
        func_0200a8b0(data_02035fd4, (s16) (func_ov001_020993bc() + 1 + (M2C_FIELD(&data_0203d420, u8 *, 0x4FA) * 2)), &sp0);
    func_0201dc64(temp_r0_2, 0x1A0, sp0);
    func_0200a438(temp_r0_2);
}
