/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200e7f8();                            /* extern */
M2C_UNK func_021131a8();                            /* extern */
M2C_UNK func_021131c8();               /* extern */
M2C_UNK func_0211320c();                            /* extern */
M2C_UNK func_021144fc();                    /* extern */
extern s32 (*data_02153218)(s32, s32, s32);

void func_02011590(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0                      = data_02153218(arg3, 0, 0);
    M2C_FIELD(arg1, s32 *, 0x10) = temp_r0;
    M2C_FIELD(arg1, u32 *, 0x14) = (u32) ((u32) (temp_r0 << 0x10) >> 0xD);
    func_021144fc(arg2, arg3);
    func_0200e7f8();
    func_021131a8();
    func_021131c8(arg2, M2C_FIELD(arg1, u32 *, 0x14), arg3);
    func_0211320c();
}
