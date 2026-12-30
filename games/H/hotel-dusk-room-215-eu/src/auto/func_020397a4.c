#include "m2c.h"

M2C_UNK func_02031110(); /* extern */
M2C_UNK func_0209d938();                      /* extern */
M2C_UNK func_0209d940();                      /* extern */
M2C_UNK func_0209d950();                      /* extern */

void func_020397a4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) != 0) {
        return;
    }
    func_0209d938(arg0 + 0x1B8);
    func_0209d940(arg0 + 0x1B8);
    func_0209d950(arg0 + 0x1B8);
    func_02031110(arg0, 0, arg1, 0);
    if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x3F8) = 1U;
    }
}
