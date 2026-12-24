/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b8618();                 /* extern */

void func_ov078_02228cdc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x89) == 0) {
        func_020b8618(arg0 + 0x104, 0);
        M2C_FIELD(arg0, u8 *, 0x89) = 1U;
    }
}
