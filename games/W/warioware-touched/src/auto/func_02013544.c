/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007014();                            /* extern */
M2C_UNK func_02014b14();                      /* extern */

void func_02013544(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_02007014();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_02014b14(arg0);
}
