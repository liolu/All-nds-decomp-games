/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02026bbc();                  /* extern */

void func_02026bf8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xB1B) == 0) {
        func_02026bbc(arg0 + 0x608, M2C_FIELD(arg0, u8 *, 0xB18));
        func_02026bbc(arg0 + 0x8D8, M2C_FIELD(arg0, u8 *, 0xB19));
        M2C_FIELD(arg0, u8 *, 0xB18) = 0U;
        M2C_FIELD(arg0, u8 *, 0xB19) = 0U;
        M2C_FIELD(arg0, s8 *, 0xB1A) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0xB1B) == 0) {
        M2C_FIELD(arg0, s16 *, 0x304) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0xB1B) != 0) {
        M2C_FIELD(arg0, s16 *, 0) = 0;
    }
}
