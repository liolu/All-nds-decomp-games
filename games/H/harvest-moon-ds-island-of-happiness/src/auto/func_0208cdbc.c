#include "m2c.h"

M2C_UNK func_02068968();                         /* extern */

s32 func_0208cdbc(s32 arg0) {
    func_02068968(arg0 + 0x30);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1B00;
    return 1;
}
