#include "m2c.h"

M2C_UNK func_020ca890();                     /* extern */
s32 func_020ca8ac();                           /* extern */

void func_020ed768(void) {
    s32 sp0;

    if (func_020ca8ac(&sp0) != 0) {
        return;
    }
    if (sp0 == 0xF) {
        return;
    }
    func_020ca890(0xF);
}
