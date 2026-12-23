/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020728bc();                            /* extern */

void func_020735bc(void *arg0) {
    func_020728bc();
    M2C_FIELD(arg0, s32 *, 0x2A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A4) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2A4) < 0) {
        M2C_FIELD(arg0, s32 *, 0x2A4) = 0x20;
    }
    M2C_FIELD(arg0, s32 *, 0x2A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A8) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2A8) < 0) {
        M2C_FIELD(arg0, s32 *, 0x2A8) = 0x20;
    }
}
