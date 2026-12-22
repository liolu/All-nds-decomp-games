/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02005494();                        /* extern */
M2C_UNK func_02012cbc();                      /* extern */
s32 func_ov000_021dda28();                    /* extern */

void func_02073544(void *arg0) {
    if (func_02005494(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34)) != 0) {
        return;
    }
    if (func_ov000_021dda28(arg0) == 0) {
        return;
    }
    func_02012cbc(arg0);
}
