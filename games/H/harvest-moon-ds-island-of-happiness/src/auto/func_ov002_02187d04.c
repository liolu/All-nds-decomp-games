#include "m2c.h"

M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

s32 func_ov002_02187d04(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xE) = 0;
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x18));
    return 1;
}
