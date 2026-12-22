/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020745b8();                      /* extern */
M2C_UNK func_02074edc();                      /* extern */

void func_0207456c(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    if ((arg0 + 4) != arg2) {
        M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 8);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_02074edc(arg0 + 0x10);
    func_020745b8(arg0);
}
