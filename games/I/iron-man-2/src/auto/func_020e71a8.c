/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_020e7474();                      /* extern */
M2C_UNK func_020e7504();                      /* extern */
M2C_UNK func_020e754c();                      /* extern */

void **func_020e71a8(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, u8 *, 0xC) != 0) {
            func_020e754c(temp_r4 + 0x10);
        }
        func_020e7504(temp_r4 + 8);
        if (M2C_FIELD(temp_r4, u8 *, 0) != 0) {
            func_020e7474(temp_r4 + 4);
        }
        func_02009958(temp_r4);
    }
    return arg0;
}
