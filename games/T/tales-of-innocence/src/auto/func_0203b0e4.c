/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_0209323c;
extern M2C_UNK data_0209324c;
extern M2C_UNK data_02093264;
extern M2C_UNK data_02093278;
extern M2C_UNK data_02093290;
extern M2C_UNK data_020932a4;
extern M2C_UNK data_02106a6c;

void func_0203b0e4(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_0209323c), 0x12E0, 0x7E0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_0209324c) + 0xF20, 0x1AC0, 0x3C0);
    func_02011b48();
    temp_r4_3 = func_02011b80();
    func_02011d10(temp_r4_3, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093264), 0x1E80, 0x100);
    func_02011b48();
    temp_r4_4 = func_02011b80();
    func_02011d10(temp_r4_4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093278), 0x1F80, 0x500);
    func_02011b48();
    temp_r4_5 = func_02011b80();
    func_02011d10(temp_r4_5, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093290), 0x2480, 0x60);
    func_02011b48();
    temp_r4_6 = func_02011b80();
    func_02011d10(temp_r4_6, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020932a4), 0x24E0, 0x60);
}
