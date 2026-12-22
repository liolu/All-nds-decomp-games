/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030964();                                /* extern */
s32 func_02031458();                   /* extern */
M2C_UNK func_02031728();                         /* extern */

s32 func_0203039c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02030964() == 0) {
        return 0;
    }
    if (func_02031458(arg0, arg1, arg2) == 0) {
        return 0;
    }
    M2C_FIELD(((arg2 * 0x1C) + ((arg1 * 0x88) + arg0)), s8 *, 0xB11A) = 0;
    func_02031728(arg0);
    return 1;
}
