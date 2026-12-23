/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a368();                       /* extern */
extern M2C_UNK func_02026a9c;

void func_02026ae0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02025bf4();
        func_02025ba4(0xA);
        return;
    }
    if (func_0204a368(&func_02026a9c) != 0) {
        func_02025bf4();
        func_02025ba4(0xA);
        return;
    }
    func_02025ba4(1);
}
