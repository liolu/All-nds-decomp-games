/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201b724();                            /* extern */
M2C_UNK func_0201b74c();                            /* extern */
s32 func_02030114();                                /* extern */

s32 func_020d47f4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x18) == 0) && (func_02030114() == 0)) {
        func_0201b74c();
        func_0201b724();
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    }
    return 0;
}
