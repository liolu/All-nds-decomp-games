/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020028a4();                            /* extern */
extern u16 data_0215ac48;

void func_02002864(s32 arg0, void *arg1) {
    u16 var_r1;

    if (arg1 == NULL) {
        var_r1 = data_0215ac48;
    } else {
        var_r1 = M2C_FIELD(arg1, u16 *, 2);
    }
    if ((var_r1 & 0x30C) != 0x30C) {
        return;
    }
    func_020028a4(arg0);
}
