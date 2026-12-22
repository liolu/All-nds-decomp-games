/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d4e48();                    /* extern */
s32 func_020d6914();                          /* extern */
s32 func_020d693c();                          /* extern */
M2C_UNK func_020d69a8();                      /* extern */

void func_020d6734(void *arg0, s32 arg1) {
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0x62C) = arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x62C) < 0) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0x620) == 0) {
        return;
    }
    func_020d69a8(arg0 + 0x630);
    if (func_020d6914(arg0 + 0x630) == 0) {
        return;
    }
    temp_r4 = arg0 + 0x630;
    do {
        func_020d4e48(func_020d693c(temp_r4), M2C_FIELD(arg0, s32 *, 0x62C));
    } while (func_020d6914(temp_r4) != 0);
}
