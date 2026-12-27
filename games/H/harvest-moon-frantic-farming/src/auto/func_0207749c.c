/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0200c970();        /* extern */
extern M2C_UNK data_020e794c;
extern M2C_UNK data_020f1508;

s32 func_0207749c(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x24) == 0) {
        func_0200c970(&data_020f1508, &data_020e794c);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x24);
}
