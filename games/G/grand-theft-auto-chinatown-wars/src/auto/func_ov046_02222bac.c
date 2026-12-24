/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov046_02222e30();                      /* extern */

void func_ov046_02222bac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x168) != 0) {
        M2C_FIELD(arg0, u8 *, 0x168) = 0U;
        func_ov046_02222e30();
    }
}
