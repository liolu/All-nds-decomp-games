#include "m2c.h"

M2C_UNK func_02044010();                         /* extern */

s32 func_ov002_0217f3f0(s32 arg0) {
    func_02044010(arg0 + 0x30);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1F00;
    return 1;
}
