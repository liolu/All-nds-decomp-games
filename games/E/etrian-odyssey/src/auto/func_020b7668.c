#include "m2c.h"

s32 func_02036bdc();                                /* extern */
M2C_UNK func_02061e94(M2C_UNK);                     /* extern */
M2C_UNK func_02062054(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020b7668(s32 arg0) {
    func_02061e94(0x24);
    func_02062054(0x24, 0);
    return func_02036bdc() + (arg0 * 8);
}
