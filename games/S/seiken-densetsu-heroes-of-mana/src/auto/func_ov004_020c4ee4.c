#include "m2c.h"

M2C_UNK func_02031a80(s32);                         /* extern */
M2C_UNK func_ov004_020c4d94(s32);                   /* extern */

s32 func_ov004_020c4ee4(s32 arg0) {
    func_ov004_020c4d94(arg0 + 4);
    func_02031a80(arg0);
    return arg0;
}
