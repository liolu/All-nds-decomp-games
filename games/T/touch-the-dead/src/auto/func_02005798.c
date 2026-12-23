/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000efc();                            /* extern */
M2C_UNK func_02001054();                            /* extern */
M2C_UNK func_020010e0();                         /* extern */
s32 func_020811d4();                                /* extern */
s32 func_020811f0();                                /* extern */
M2C_UNK func_020828fc();                         /* extern */

void func_02005798(void *arg0) {
    if (func_020811f0() == 1) {
        if (func_020811d4() == 1) {
            func_020828fc(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), s32 *, 0x1C));
        }
    } else {
        func_020010e0(1);
        func_02001054();
    }
    func_02000efc();
}
