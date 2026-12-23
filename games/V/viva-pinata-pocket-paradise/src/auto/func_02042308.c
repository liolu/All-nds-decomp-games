/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac30();                    /* extern */
extern M2C_UNK data_020c386c;

void func_02042308(void) {
    if (M2C_FIELD(&data_020c386c, u8 *, 0x14) != 0) {
        func_0207ac30(7, 1);
        M2C_FIELD(&data_020c386c, u8 *, 0x14) = 0U;
        *(s16 *) 0x04001050                   = 0;
    }
}
