/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02140d30();           /* extern */

void *func_02140d04(void *arg0, void *arg1) {
    M2C_UNK sp0;

    M2C_FIELD(&sp0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(&sp0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(&sp0, u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 2);
    func_02140d30(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 0xC)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 3;
    return arg0;
}
