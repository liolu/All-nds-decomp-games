#include "m2c.h"

s32 func_020b5c38();                       /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK func_020e92fc;

s32 func_020e92cc(void) {
    func_020e8b00(3);
    if (func_020b5c38(&func_020e92fc) == 2) {
        return 1;
    }
    func_020e8b7c();
    return 0;
}
