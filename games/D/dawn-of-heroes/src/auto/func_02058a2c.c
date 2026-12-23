/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02058a48();                            /* extern */

void func_02058a2c(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x3C);
    if ((temp_r1 != 0) && (temp_r1 != 0xC)) {
        M2C_FIELD(arg0, u16 *, 0x3A) = temp_r1;
        M2C_FIELD(arg0, u16 *, 0x3C) = 0xCU;
        M2C_FIELD(arg0, s16 *, 0x3E) = 2;
        func_02058a48();
    }
}
