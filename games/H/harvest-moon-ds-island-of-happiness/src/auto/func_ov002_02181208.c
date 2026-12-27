#include "m2c.h"

s32 func_02097ff4();                                /* extern */
M2C_UNK func_ov002_02182c48();                      /* extern */
M2C_UNK func_ov002_021842d4();               /* extern */

void func_ov002_02181208(M2C_UNK arg0) {
    if (func_02097ff4() == 0) {
        return;
    }
    func_ov002_021842d4(arg0);
    func_ov002_02182c48();
}
