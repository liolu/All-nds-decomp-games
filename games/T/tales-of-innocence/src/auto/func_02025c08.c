/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a688();            /* extern */
extern M2C_UNK data_02103000;
extern M2C_UNK func_02025c38;

s32 func_02025c08(void) {
    func_02025ba4(3);
    if (func_0204a688(&func_02025c38, &data_02103000) != 2) {
        func_02025bf4();
        func_02025ba4(9);
        return 0;
    }
    return 1;
}
