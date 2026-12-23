/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203525c();                      /* extern */
M2C_UNK func_020cf8a4();                          /* extern */
M2C_UNK func_020cf900();                     /* extern */

void func_020351e0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 2) {
        func_020cf900(M2C_FIELD(arg0, u8 *, 0x38), 0xFFFFFD2D);
    }
    func_020cf8a4(M2C_FIELD(arg0, u8 *, 0x38));
    func_0203525c(arg0);
}
