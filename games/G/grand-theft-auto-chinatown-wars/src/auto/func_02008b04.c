/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008db0();                        /* extern */
M2C_UNK func_0200b484();                            /* extern */
M2C_UNK func_0200b4b0();                            /* extern */
M2C_UNK func_0200c788();                         /* extern */
M2C_UNK func_0200c804();               /* extern */
extern M2C_UNK data_021721b8;

void func_02008b04(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (((u32) M2C_FIELD(&data_021721b8, u32 *, 0) >> 8) & 0x70000) + 0x06000000 +
              ((u32) (((s32) M2C_FIELD(&data_021721b8, u16 *, 0xA) >> 2) << 0x1C) >> 0xE);
    func_0200c788(arg0 + 0x944);
    func_0200c804(arg0 + 0x944, temp_r4, 0x2000U);
    M2C_FIELD(&data_021721b8, u32 *, 0) = (u32) (0x10009 | (M2C_FIELD(&data_021721b8, u32 *, 0) & 0xFFF0FFF0));
    if (func_02008db0(arg0, 0) != 0) {
        func_02008db0(arg0, 0);
        func_0200b4b0();
    }
    func_0200c788(arg0 + 0x854);
    func_0200c804(arg0 + 0x854, temp_r4 + 0x2000, 0x2000U >> 1);
    if (func_02008db0(arg0, 0) != 0) {
        func_02008db0(arg0, 0);
        func_0200b484();
    }
}
