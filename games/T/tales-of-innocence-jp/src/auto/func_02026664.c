/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
M2C_UNK func_02026cac();                            /* extern */
s32 func_0204a8e8();                  /* extern */
extern M2C_UNK func_0202668c;

s32 func_02026664(void) {
    func_02025ba4(3);
    if (func_0204a8e8(&func_0202668c, 0) != 2) {
        func_02025bf4();
        func_02026cac();
        return 0;
    }
    return 1;
}
