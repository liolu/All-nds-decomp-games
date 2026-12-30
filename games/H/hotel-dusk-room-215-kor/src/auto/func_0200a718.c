#include "m2c.h"

M2C_UNK func_0200a7b0();                            /* extern */
M2C_UNK func_0200ab24();                      /* extern */

s32 func_0200a718(void *arg0) {
    func_0200a7b0();
    M2C_FIELD(arg0, s32 *, 0xC20) = -1;
    func_0200ab24(arg0);
    return 1;
}
