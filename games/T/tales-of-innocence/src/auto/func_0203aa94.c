/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_02092f7c;
extern M2C_UNK data_02092f94;
extern M2C_UNK data_02092fa8;
extern M2C_UNK data_02106a6c;

void func_0203aa94(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f7c), 0x12E0, 0xE0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092f94), 0x13C0, 0x100);
    func_02011b48();
    temp_r4_3 = func_02011b80();
    func_02011d10(temp_r4_3, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_02092fa8), 0x14C0, 0x500);
}
