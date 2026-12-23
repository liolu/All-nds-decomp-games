/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02110100();                          /* extern */

void func_02033d54(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2A))) {
        func_02110100(M2C_FIELD(arg0, u8 *, 0x38));
        M2C_FIELD(arg0, u8 *, 0x2A) = arg1;
    }
}
