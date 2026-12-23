/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a604();       /* extern */
extern M2C_UNK data_02105360;
extern M2C_UNK func_02026ae0;

s32 func_02026ab0(void) {
    func_02025ba4(3);
    if (func_0204a604(&data_02105360, &func_02026ae0, 2) != 2) {
        func_02025bf4();
        func_02025ba4(0xA);
        return 0;
    }
    return 1;
}
