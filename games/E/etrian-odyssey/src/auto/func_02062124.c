#include "m2c.h"

M2C_UNK func_02019bf8();                            /* extern */
M2C_UNK func_0204d970();                            /* extern */
M2C_UNK func_02055920();                            /* extern */
M2C_UNK func_02059968();                            /* extern */
M2C_UNK func_0205ad48();                            /* extern */

void func_02062124(s32 arg0, s32 arg1) {
    func_0205ad48();
    if ((arg1 != 0) && (arg1 != 1)) {
        if (arg0 != arg1) {
            goto block_5;
        }
    } else {
    block_5:
        func_02055920();
    }
    func_0204d970();
    func_02059968();
    func_02019bf8();
}
