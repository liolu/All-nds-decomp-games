/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();             /* extern */
s32 func_0201856c();           /* extern */
M2C_UNK func_0201a038();       /* extern */
extern M2C_UNK data_02161b88;
extern M2C_UNK data_02178100;
extern M2C_UNK data_021789e0;

void func_0209afd8(void *arg0) {
    s32 sp0[8];

    if (M2C_FIELD(&data_02178100, s32 *, 8) == 4) {
        func_02018438(sp0, 8);
        (*(s32 **) sp0)            = &data_02161b88;
        M2C_FIELD(sp0, s16 *, 8)   = 0x20;
        M2C_FIELD(sp0, u8 *, 0x10) = (u8) M2C_FIELD(arg0, u8 *, 0x684);
        M2C_FIELD(sp0, u8 *, 0x11) = (u8) M2C_FIELD(arg0, u8 *, 0x685);
        M2C_FIELD(sp0, u8 *, 0x12) = (u8) M2C_FIELD(arg0, u8 *, 0x686);
        M2C_FIELD(sp0, u8 *, 0x13) = (u8) M2C_FIELD(arg0, u8 *, 0x687);
        M2C_FIELD(sp0, u8 *, 0x14) = (u8) M2C_FIELD(arg0, u8 *, 0x688);
        M2C_FIELD(sp0, s32 *, 24)  = M2C_FIELD(arg0, s32 *, 0x68C);
        M2C_FIELD(sp0, u8 *, 0x1C) = (u8) M2C_FIELD(arg0, u8 *, 0x690);
        if (func_0201856c(&data_021789e0, sp0) != 0) {
            func_0201a038(&data_02178100, sp0);
        }
    }
}
