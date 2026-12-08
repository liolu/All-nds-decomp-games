/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_0212a068(s32);                         /* extern */
M2C_UNK func_020934a8(s32);                         /* extern */
M2C_UNK func_020cfb60(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_ov000_0212be28;

s32 func_ov000_0212be80(s32 arg0) {
    func_020cfb60(arg0 + 0x8, 0x3, 4, &func_ov000_0212be28);
    func_ov000_0212a068(arg0);
    func_020934a8(arg0);
    return arg0;
}
