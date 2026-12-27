#include "m2c.h"

M2C_UNK func_ov004_021585d8();                      /* extern */
M2C_UNK func_ov004_021587d0();                   /* extern */

void *func_ov004_02159678(void *arg0) {
    func_ov004_021585d8();
    func_ov004_021587d0(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    return arg0;
}
