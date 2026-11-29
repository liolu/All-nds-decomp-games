#include "m2c.h"

M2C_UNK func_0200e804(M2C_UNK *);                   /* extern */
M2C_UNK func_02010294(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_ov120_020f46cc;

void func_ov120_020ec1d4(s32 arg0, M2C_UNK arg1) {
    func_0200e804(&data_ov120_020f46cc);
    func_02010294(&data_ov120_020f46cc, arg0 + 0x07000000, arg1);
}
