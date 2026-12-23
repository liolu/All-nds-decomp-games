/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffd3c0();                      /* extern */
M2C_UNK func_02020a08();            /* extern */

void func_02020444(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x298) = arg3;
    func_01ffd3c0(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x2A4) = (s32) M2C_FIELD(arg2, s32 *, 8);
    func_02020a08(arg0, 1, 1);
}
