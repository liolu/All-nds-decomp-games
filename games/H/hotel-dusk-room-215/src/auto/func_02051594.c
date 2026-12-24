#include "m2c.h"

M2C_UNK func_020512c8();           /* extern */
s32 func_020963ac();                             /* extern */

void func_02051594(s32 arg0) {
    if (func_020963ac(arg0 + 0x6DC) == 0) {
        return;
    }
    func_020512c8(arg0, arg0 + 0x6DC, 1);
}
