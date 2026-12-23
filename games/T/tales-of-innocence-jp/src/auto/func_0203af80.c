/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_020931a8;
extern M2C_UNK data_020931b8;
extern M2C_UNK data_020931d0;
extern M2C_UNK data_020931e4;
extern M2C_UNK data_020931f8;
extern M2C_UNK data_02106a6c;

void func_0203af80(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020931a8), 0x12E0, 0x7E0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020931b8) + 0x700, 0x1AC0, 0x6A0);
    func_02011b48();
    temp_r4_3 = func_02011b80();
    func_02011d10(temp_r4_3, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020931d0), 0x2160, 0x240);
    func_02011b48();
    temp_r4_4 = func_02011b80();
    func_02011d10(temp_r4_4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020931e4), 0x23A0, 0x140);
    func_02011b48();
    temp_r4_5 = func_02011b80();
    func_02011d10(temp_r4_5, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020931f8), 0x24E0, 0x140);
}
