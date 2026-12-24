/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210ce90();                                /* extern */
s32 func_0210e6b8();                          /* extern */
s32 func_0210e6fc();                              /* extern */
M2C_UNK func_02136ea8();      /* extern */
extern M2C_UNK data_02157378;

void func_0210e630(void *arg0, void *arg1, void *arg2) {
    s32 temp_r6;

    func_02136ea8(&data_02157378, arg2, 0x58);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    if ((u32) M2C_FIELD(arg1, u8 *, 0xD0D) < 6U) {
        temp_r6 = func_0210ce90() << 8;
        if (M2C_FIELD((arg1 + temp_r6), u8 *, 0xC0) != 0) {
            M2C_FIELD(arg2, s32 *, 0xC)  = 0;
            M2C_FIELD(arg2, s32 *, 0x10) = func_0210e6b8(arg1 + temp_r6 + 0xC0);
            M2C_FIELD(arg2, s32 *, 0x14) = func_0210e6fc(M2C_FIELD((arg1 + temp_r6), u8 *, 0xD0));
            M2C_FIELD(arg2, s32 *, 0x18) = func_0210e6b8(arg1 + temp_r6 + 0xC4);
            M2C_FIELD(arg2, s32 *, 0x1C) = func_0210e6b8(arg1 + temp_r6 + 0xC8);
            M2C_FIELD(arg2, s32 *, 0x20) = func_0210e6b8(arg1 + temp_r6 + 0xCC);
            return;
        }
        M2C_FIELD(arg2, s32 *, 0xC)  = 1;
        M2C_FIELD(arg2, s32 *, 0x10) = 0;
        M2C_FIELD(arg2, s32 *, 0x14) = 0;
        M2C_FIELD(arg2, s32 *, 0x18) = 0;
        M2C_FIELD(arg2, s32 *, 0x1C) = 0;
        M2C_FIELD(arg2, s32 *, 0x20) = 0;
    }
}
