/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020219d8();                      /* extern */
M2C_UNK func_020305ac();                            /* extern */
M2C_UNK func_020f49fc();            /* extern */

void func_0202c864(void *arg0) {
    s32 temp_r1_2;
    u8 temp_r1;

    func_020305ac();
    if (M2C_FIELD(arg0, u8 *, 0x59) & 2) {
        M2C_FIELD(arg0, u16 *, 0x200) = (u16) (M2C_FIELD(arg0, u16 *, 0x200) | 4);
        M2C_FIELD(arg0, u8 *, 0x21A)  = 0xFFU;
    } else {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x21A);
        if (temp_r1 != 0) {
            M2C_FIELD(arg0, u8 *, 0x21A) = (u8) (temp_r1 - 1);
        }
    }
    func_020219d8(arg0);
    if (2 & M2C_FIELD(arg0, u8 *, 0x59)) {
        temp_r1_2 = *M2C_FIELD(arg0, s32 **, 0x19C);
        if (temp_r1_2 != 0) {
            func_020f49fc(temp_r1_2 + 0x380, arg0, 1);
        }
    }
}
