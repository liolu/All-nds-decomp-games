#include "m2c.h"

M2C_UNK func_02087f18();                            /* extern */
s32 func_020b5e48();                       /* extern */
extern M2C_UNK func_020885ac;

s32 func_02088584(void) {
    if (func_020b5e48(&func_020885ac) == 2) {
        return 1;
    }
    func_02087f18();
    return 0;
}
