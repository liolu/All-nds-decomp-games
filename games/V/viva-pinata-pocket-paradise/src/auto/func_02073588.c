/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02072838();                            /* extern */

void func_02073588(void *arg0) {
    func_02072838();
    M2C_FIELD(arg0, s32 *, 0x2AC) = (s32) (M2C_FIELD(arg0, s32 *, 0x2AC) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x2AC) == 0x19) {
        M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B0) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x2B0) == 0x19) {
        M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    }
}
