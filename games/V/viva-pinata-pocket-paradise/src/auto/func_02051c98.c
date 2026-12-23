/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02051bd4();    /* extern */
extern M2C_UNK func_02051c7c;

u8 func_02051c98(M2C_UNK arg0) {
    u8 sp0;

    sp0 = 1;
    func_02051bd4(arg0, &func_02051c7c, &sp0);
    return sp0;
}
