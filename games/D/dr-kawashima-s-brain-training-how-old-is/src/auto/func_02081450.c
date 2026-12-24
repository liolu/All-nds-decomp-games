#include "m2c.h"

M2C_UNK func_02069378(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020694cc(s32);                         /* extern */
M2C_UNK func_0206ad34(s32);                         /* extern */

s32 func_02081450(s32 arg0) {
    func_02069378(arg0, 0, 0);
    func_02069378(arg0, 0, 1);
    func_02069378(arg0, 1, 0);
    func_0206ad34(arg0 + 0x290);
    func_020694cc(arg0);
    return arg0;
}
