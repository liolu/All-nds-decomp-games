/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_02093014;
extern M2C_UNK data_0209302c;
extern M2C_UNK data_02093040;
extern M2C_UNK data_02093058;
extern M2C_UNK data_0209306c;
extern M2C_UNK data_02093080;
extern M2C_UNK data_02106a6c;

void func_0203abec(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093014) + 0xE0, 0x12E0, 0xA0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_0209302c), 0x1380, 0x100);
    func_02011b48();
    temp_r4_3 = func_02011b80();
    func_02011d10(temp_r4_3, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093040), 0x1480, 0x500);
    func_02011b48();
    temp_r4_4 = func_02011b80();
    func_02011d10(temp_r4_4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093058), 0x1980, 0x240);
    func_02011b48();
    temp_r4_5 = func_02011b80();
    func_02011d10(temp_r4_5, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_0209306c), 0x1BC0, 0x140);
    func_02011b48();
    temp_r4_6 = func_02011b80();
    func_02011d10(temp_r4_6, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02093080), 0x1D00, 0x140);
}
