/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02012524();                  /* extern */
extern M2C_UNK data_020932e4;
extern M2C_UNK data_020932f4;
extern M2C_UNK data_02106a6c;

void func_0203b268(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02011b48();
    temp_r4 = func_02011b80();
    func_02011d10(temp_r4, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020932e4), 0x12E0, 0x7E0);
    func_02011b48();
    temp_r4_2 = func_02011b80();
    func_02011d10(temp_r4_2, 0xE, func_02012524(M2C_FIELD(&data_02106a6c, s32 *, 4), &data_020932f4) + 0x14A0, 0x1AC0, 0x1A0);
}
