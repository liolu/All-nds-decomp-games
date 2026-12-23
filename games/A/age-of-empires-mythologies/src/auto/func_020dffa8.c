/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020de808();                                /* extern */
s32 func_020e0030();                          /* extern */
s32 func_020e0074();                              /* extern */
M2C_UNK func_021155e8();      /* extern */
extern M2C_UNK data_021339f8;

void func_020dffa8(void *arg0, void *arg1, void *arg2) {
    s32 temp_r6;

    func_021155e8(&data_021339f8, arg2, 0x58);
    M2C_FIELD(arg2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg2, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
    if ((u32) M2C_FIELD(arg1, u8 *, 0xD0D) < 6U) {
        temp_r6 = func_020de808() << 8;
        if (M2C_FIELD((arg1 + temp_r6), u8 *, 0xC0) != 0) {
            M2C_FIELD(arg2, s32 *, 0xC)  = 0;
            M2C_FIELD(arg2, s32 *, 0x10) = func_020e0030(arg1 + temp_r6 + 0xC0);
            M2C_FIELD(arg2, s32 *, 0x14) = func_020e0074(M2C_FIELD((arg1 + temp_r6), u8 *, 0xD0));
            M2C_FIELD(arg2, s32 *, 0x18) = func_020e0030(arg1 + temp_r6 + 0xC4);
            M2C_FIELD(arg2, s32 *, 0x1C) = func_020e0030(arg1 + temp_r6 + 0xC8);
            M2C_FIELD(arg2, s32 *, 0x20) = func_020e0030(arg1 + temp_r6 + 0xCC);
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
