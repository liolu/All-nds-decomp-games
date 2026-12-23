/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204ab84();                       /* extern */
extern M2C_UNK func_02026640;

s32 func_0202661c(void) {
    func_02025ba4(3);
    if (func_0204ab84(&func_02026640) != 2) {
        func_02025bf4();
        return 0;
    }
    return 1;
}
