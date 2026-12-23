/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c828();                             /* extern */
s32 func_0200c84c();                             /* extern */
extern M2C_UNK data_020bb5e8;
extern s32 data_020c2e34;
extern s32 data_027e00c0;

void func_02010a38(void) {
    if ((data_020c2e34 != 0x14) && (func_0200c84c(data_027e00c0) == 0) && (func_0200c828(data_027e00c0) == 0)) {
        M2C_FIELD(&data_020bb5e8, s32 *, 4) = 5;
    }
}
