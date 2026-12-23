/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020727b4();                            /* extern */

void func_02073554(void *arg0) {
    func_020727b4();
    M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2AC) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2AC) < 0) {
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0x18;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B0) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2B0) < 0) {
        M2C_FIELD(arg0, s32 *, 0x2B0) = 0x18;
    }
}
