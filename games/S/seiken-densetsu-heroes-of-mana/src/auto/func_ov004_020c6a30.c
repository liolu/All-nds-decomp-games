#include "m2c.h"

M2C_UNK func_02031a80(s32);                         /* extern */
M2C_UNK func_ov004_020c4c08(s32);                   /* extern */
M2C_UNK func_ov004_020c68c8(s32);                   /* extern */

s32 func_ov004_020c6a30(s32 arg0) {
    func_ov004_020c4c08(arg0 + 0x10);
    func_ov004_020c68c8(arg0);
    func_02031a80(arg0);
    return arg0;
}
