/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02069670();                         /* extern */
M2C_UNK func_02069824();                            /* extern */
void *func_0206b1d4();                              /* extern */

void func_02069720(void) {
    if ((M2C_FIELD(func_0206b1d4(), u8 *, 0x15) != 2) && (M2C_FIELD(func_0206b1d4(), u8 *, 0x15) != 3)) {
        func_02069824();
        func_02069670(1);
    }
}
