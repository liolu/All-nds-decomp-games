/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206f9f0();                            /* extern */
M2C_UNK func_02070b88();                            /* extern */
M2C_UNK func_02070e3c();                            /* extern */
M2C_UNK func_020711e4();                            /* extern */
extern M2C_UNK data_022cd0f0;

void func_0206f940(void) {
    switch (M2C_FIELD(&data_022cd0f0, u8 *, 0xA3)) { /* irregular */
        case 0:
            func_020711e4();
            return;
        case 1:
            func_02070e3c();
            return;
        case 2:
            func_02070b88();
            return;
        default:
            func_0206f9f0();
            return;
    }
}
