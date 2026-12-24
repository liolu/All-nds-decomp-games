#include "m2c.h"

M2C_UNK func_020066d4(); /* extern */
s32 func_0207ffd8();                         /* extern */
s32 func_0208147c();                                /* extern */
extern M2C_UNK data_02242930;
extern M2C_UNK data_02242a64;

s32 func_02080230(M2C_UNK arg0) {
    if (func_0208147c() == 1) {
        func_020066d4(&data_02242a64, arg0, 0x214);
        return 1;
    }
    if (M2C_FIELD(&data_02242930, u8 *, 0x120) != 0) {
        func_020066d4(&data_02242a64, arg0, 0x214);
        return 1;
    }
    return func_0207ffd8(arg0);
}
