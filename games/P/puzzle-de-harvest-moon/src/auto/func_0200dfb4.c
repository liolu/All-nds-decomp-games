#include "m2c.h"

M2C_UNK func_02006364();        /* extern */
s32 func_0200af20();                       /* extern */
extern M2C_UNK data_020618a8;
extern M2C_UNK data_0206c008;
extern M2C_UNK data_0206d1d0;
extern M2C_UNK data_0206d670;

s32 func_0200dfb4(void) {
    if (M2C_FIELD(&data_0206d670, s8 *, 0x3D) == 0) {
        func_02006364(&data_0206c008, &data_020618a8);
        return 0;
    }
    return func_0200af20(&data_0206d1d0);
}
