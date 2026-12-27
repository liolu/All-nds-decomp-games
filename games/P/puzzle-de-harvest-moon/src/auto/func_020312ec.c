#include "m2c.h"

M2C_UNK func_020313b0();                            /* extern */

void func_020312ec(void *arg0, u8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 6) = arg1;
    func_020313b0();
}
