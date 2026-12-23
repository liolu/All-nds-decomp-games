/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ed87c();                          /* extern */

void func_020431b4(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2A))) {
        func_020ed87c(M2C_FIELD(arg0, u8 *, 0x38));
        M2C_FIELD(arg0, u8 *, 0x2A) = arg1;
    }
}
