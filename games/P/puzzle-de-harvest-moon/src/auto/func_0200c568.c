#include "m2c.h"

M2C_UNK func_02002ab0();                            /* extern */
M2C_UNK func_0200bbc0();             /* extern */

s32 func_0200c568(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        func_02002ab0();
    }
    func_0200bbc0(arg0, 0);
    return 1;
}
