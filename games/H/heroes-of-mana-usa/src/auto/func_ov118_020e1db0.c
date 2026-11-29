#include "m2c.h"

M2C_UNK func_0200e804(M2C_UNK *);                   /* extern */
M2C_UNK func_02010294(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov118_020e3310;

void func_ov118_020e1db0(s32 arg0, M2C_UNK arg1) {
    func_0200e804(&data_ov118_020e3310);
    func_02010294(&data_ov118_020e3310, arg0 + 0x07000000, arg1);
}
