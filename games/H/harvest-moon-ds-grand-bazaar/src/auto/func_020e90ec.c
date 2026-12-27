#include "m2c.h"

s32 func_020b6664();                       /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK func_020e911c;

s32 func_020e90ec(void) {
    func_020e8b00(3);
    if (func_020b6664(&func_020e911c) == 2) {
        return 1;
    }
    func_020e8b7c();
    return 0;
}
