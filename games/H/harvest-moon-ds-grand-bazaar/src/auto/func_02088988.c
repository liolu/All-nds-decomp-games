#include "m2c.h"

M2C_UNK func_02087f18();                            /* extern */
s32 func_020b60c4();                       /* extern */
extern M2C_UNK func_020889b0;

s32 func_02088988(void) {
    if (func_020b60c4(&func_020889b0) == 2) {
        return 1;
    }
    func_02087f18();
    return 0;
}
