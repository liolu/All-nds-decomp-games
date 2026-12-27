#include "m2c.h"

M2C_UNK func_020019a4();                      /* extern */

s32 func_0202b094(void *arg0) {
    func_020019a4(M2C_FIELD(arg0, void **, 0x50));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
