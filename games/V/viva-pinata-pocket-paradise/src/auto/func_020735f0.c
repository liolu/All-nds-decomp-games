/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02072938();                            /* extern */

void func_020735f0(void *arg0) {
    func_02072938();
    M2C_FIELD(arg0, s32 *, 0x2A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A4) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x2A4) == 0x21) {
        M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A8) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x2A8) == 0x21) {
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    }
}
