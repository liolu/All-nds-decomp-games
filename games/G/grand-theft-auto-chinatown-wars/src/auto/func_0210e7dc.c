/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210e830();          /* extern */
M2C_UNK func_02136ea8();         /* extern */
s32 func_02143940();       /* extern */
extern M2C_UNK data_0216d358;

void func_0210e7dc(M2C_UNK arg0, s32 arg1) {
    s32 sp8[4];
    s32 sp0[2];

    func_0210e830(arg0, sp0);
    if (func_02143940(sp0, &data_0216d358, 8) == 0) {
        func_02136ea8(sp8, arg1, 0xA);
    }
}
