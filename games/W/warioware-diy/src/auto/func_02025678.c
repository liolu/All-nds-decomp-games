/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */

void func_02025678(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xFDD) == 0) {
        func_02020b8c(0x1BA5);
    }
    M2C_FIELD(arg0, u8 *, 0xFDD) = 0U;
    M2C_FIELD(arg0, s8 *, 0xFC7) = 1;
}
