/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020081ec();                 /* extern */
M2C_UNK func_02008234();                 /* extern */

void func_0200836c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2BF) != 0) {
        do {
            func_020081ec(arg0, M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x2BF) * 8)), s32 *, 0x280));
            func_02008234(arg0, M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x2BF) * 8)), s32 *, 0x280));
        } while (M2C_FIELD(arg0, u8 *, 0x2BF) != 0);
    }
}
