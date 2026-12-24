/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cc5bc(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
        M2C_FIELD(arg0, u8 *, 0xD) = 0U;
    }
    if ((0xC & M2C_FIELD(arg1, u8 *, 0x59)) != 0xC) {
        if (M2C_FIELD(arg0, u8 *, 0xE) != 0) {
            M2C_FIELD(arg0, u8 *, 0xC) = 1U;
        }
        M2C_FIELD(arg0, u8 *, 0xE) = 0U;
    }
}
