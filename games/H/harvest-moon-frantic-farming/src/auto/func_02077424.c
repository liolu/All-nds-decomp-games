/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0200c970();        /* extern */
extern M2C_UNK data_020e7914;
extern M2C_UNK data_020f1508;

s32 func_02077424(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) == 0) {
        func_0200c970(&data_020f1508, &data_020e7914);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4);
}
