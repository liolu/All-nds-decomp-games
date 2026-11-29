#include "m2c.h"

M2C_UNK func_ov004_020ba5ac(void *);                /* extern */
M2C_UNK func_ov004_020ba760(void *);                /* extern */
s32 func_ov004_020ba8b8(s32);                       /* extern */

void func_ov004_020ba4e8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0xC)  = func_ov004_020ba8b8(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_ov004_020ba760(arg0);
    func_ov004_020ba5ac(arg0);
}
