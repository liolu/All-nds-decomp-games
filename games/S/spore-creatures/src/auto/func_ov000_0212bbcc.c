/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02058d1c(s32);                         /* extern */
M2C_UNK func_020934a8(s32);                         /* extern */
M2C_UNK func_020cfb60(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_020475cc;

s32 func_ov000_0212bbcc(s32 arg0) {
    func_020cfb60(arg0 + 0x34, 0x3, 56, &func_020475cc);
    func_02058d1c(arg0);
    func_020934a8(arg0);
    return arg0;
}
