#include "m2c.h"

s32 func_0203366c();                        /* extern */
void *func_ov002_021bdf54();                     /* extern */
s32 func_ov002_021c1dd0();                        /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021bec7c(void *arg0) {
    if ((func_ov002_021c1dd0(M2C_FIELD(arg0, u8 *, 0x36)) == 0) ||
        (M2C_FIELD(func_ov002_021bdf54(M2C_FIELD(arg0, s32 *, 0x20)), u8 *, 0x11) != 0x83) ||
        (func_0203366c(data_020f57c0, 0x2EB) != 0)) {
        return 1;
    }
    return 0;
}
