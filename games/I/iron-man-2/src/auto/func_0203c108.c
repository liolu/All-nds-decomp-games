/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_0203a688();                      /* extern */
M2C_UNK func_0203bd0c();                      /* extern */
M2C_UNK func_0203c670();                         /* extern */
M2C_UNK func_0203c688();                         /* extern */

void **func_0203c108(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_0203c670(temp_r4 + 0x20);
        func_0203c688(temp_r4 + 0x2C);
        if (M2C_FIELD(temp_r4, u8 *, 4) != 0) {
            func_0203bd0c(temp_r4 + 8);
        }
        func_0203a688(temp_r4);
        func_02009958(temp_r4);
    }
    return arg0;
}
