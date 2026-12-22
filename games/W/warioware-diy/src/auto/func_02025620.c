/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02025620(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xFDD) != 0) {
        func_02020b8c(0x1B97);
    }
    if (M2C_FIELD(arg0, u8 *, 0xFC7) != 0) {
        func_02020b8c(0x1B98);
    }
    M2C_FIELD(arg0, u8 *, 0xFDD)  = 1U;
    M2C_FIELD(arg0, s8 *, 0xFDE)  = 0;
    M2C_FIELD(arg0, s32 *, 0xFE0) = 4;
    M2C_FIELD(arg0, s32 *, 0xFE4) = 0;
}
