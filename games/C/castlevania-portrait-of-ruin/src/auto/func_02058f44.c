/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02058bf8();                            /* extern */
M2C_UNK func_02058f7c();            /* extern */
M2C_UNK func_020591ac();                            /* extern */
s32 func_02059340();                                /* extern */

void func_02058f44(s32 arg0) {
    if (func_02059340() == 0) {
        return;
    }
    func_02058f7c(2, 0xA0);
    if (arg0 != 0) {
        func_020591ac();
        return;
    }
    func_02058bf8();
}
