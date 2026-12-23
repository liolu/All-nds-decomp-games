#include "m2c.h"

M2C_UNK func_020679e0();                     /* extern */
s32 func_02067a24();                         /* extern */

void func_ov002_020ea2b0(s32 arg0, M2C_UNK arg1) {
    if (func_02067a24(arg1) != 1) {
        return;
    }
    func_020679e0(arg1);
}
