#include "m2c.h"

M2C_UNK func_020238c0();                            /* extern */
M2C_UNK func_0202af74(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202b1d4(M2C_UNK, M2C_UNK);            /* extern */

s32 func_0201c020(M2C_UNK arg0, M2C_UNK arg1) {
    func_020238c0();
    *(s32 *) 0x04000600 = (*(s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
    func_0202af74(arg0, 1);
    func_0202b1d4(arg1, 1);
    return 1;
}
