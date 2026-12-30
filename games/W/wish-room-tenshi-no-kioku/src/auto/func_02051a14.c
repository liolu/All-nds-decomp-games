#include "m2c.h"

M2C_UNK func_02051748();           /* extern */
s32 func_02096478();                             /* extern */

void func_02051a14(s32 arg0) {
    if (func_02096478(arg0 + 0x6DC) == 0) {
        return;
    }
    func_02051748(arg0, arg0 + 0x6DC, 1);
}
