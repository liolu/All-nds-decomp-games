#include "m2c.h"

s32 func_020b5e48();                       /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK func_020e9198;

s32 func_020e9170(void) {
    if (func_020b5e48(&func_020e9198) == 2) {
        return 1;
    }
    func_020e8b7c();
    return 0;
}
