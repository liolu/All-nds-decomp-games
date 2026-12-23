/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200e7f8();                            /* extern */
M2C_UNK func_02113080();                            /* extern */
M2C_UNK func_021130b8();               /* extern */
M2C_UNK func_02113178();                            /* extern */
M2C_UNK func_021144fc();                    /* extern */
extern s32 (*data_02153210)(s32, s32, s32);

void func_02011778(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0                     = data_02153210(arg3, 0, 0);
    M2C_FIELD(arg1, s32 *, 8)   = temp_r0;
    M2C_FIELD(arg1, u32 *, 0xC) = (u32) ((u32) (temp_r0 << 0x10) >> 0xD);
    func_021144fc(arg2, arg3);
    func_0200e7f8();
    func_02113080();
    func_021130b8(arg2, M2C_FIELD(arg1, u32 *, 0xC), arg3);
    func_02113178();
}
