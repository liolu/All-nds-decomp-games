/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02015894();                            /* extern */

void func_020240f8(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x216) == 0x2B) && ((s32) M2C_FIELD(arg0, s8 *, 0x1DC) < (s32) M2C_FIELD(arg0, u8 *, 0x1E0))) {
        M2C_FIELD(arg0, s8 *, 0x236) = 0;
    }
    func_02015894();
}
