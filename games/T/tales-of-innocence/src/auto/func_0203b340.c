/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_02093330;
extern M2C_UNK data_02093340;
extern M2C_UNK data_02093358;
extern M2C_UNK data_02093370;
extern M2C_UNK data_02093384;
extern M2C_UNK data_02106a6c;

void func_0203b340(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093330), 0x18E0, 0x7E0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093340), 0x20C0, 0xE0);
    func_02011b48();
    temp_r4_3 = func_02011b80();
    func_02011d10(temp_r4_3, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093358) + 0x1640, 0x21A0, 0xE0);
    func_02011b48();
    temp_r4_4 = func_02011b80();
    func_02011d10(temp_r4_4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093370), 0x2280, 0x100);
    func_02011b48();
    temp_r4_5 = func_02011b80();
    func_02011d10(temp_r4_5, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093384), 0x2380, 0x500);
}
