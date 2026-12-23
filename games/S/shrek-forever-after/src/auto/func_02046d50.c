/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                      /* extern */
M2C_UNK func_020450a0();                      /* extern */
M2C_UNK func_020469b4();                      /* extern */
M2C_UNK func_02047204();                         /* extern */
M2C_UNK func_0204721c();                         /* extern */

void **func_02046d50(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_02047204(temp_r4 + 0x28);
        func_0204721c(temp_r4 + 0x34);
        if (M2C_FIELD(temp_r4, u8 *, 4) != 0) {
            func_020469b4(temp_r4 + 8);
        }
        func_020450a0(temp_r4);
        func_0200871c(temp_r4);
    }
    return arg0;
}
