/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008db0();                        /* extern */
M2C_UNK func_0200b484();                            /* extern */
M2C_UNK func_0200b4b0();                            /* extern */
M2C_UNK func_0200c788();                         /* extern */
M2C_UNK func_0200c804();               /* extern */
extern M2C_UNK data_021721f8;

void func_0200895c(s32 arg0) {
    s32 temp_r1;

    if (func_02008db0(arg0, 1) != 0) {
        func_02008db0(arg0, 1);
        func_0200b4b0();
    }
    func_0200c788(arg0 + 0x9BC);
    func_0200c788(arg0 + 0x8CC);
    temp_r1 = ((u32) (((s32) M2C_FIELD(&data_021721f8, u16 *, 0x20) >> 2) << 0x1C) >> 0xE) + 0x06200000;
    func_0200c804(arg0 + 0x8CC, temp_r1,
                  ((u16) (((s32) M2C_FIELD(&data_021721f8, u16 *, 0x20) >> 8) << 0xB) + 0x06200000) - temp_r1);
    if (func_02008db0(arg0, 1) != 0) {
        func_02008db0(arg0, 1);
        func_0200b484();
    }
}
