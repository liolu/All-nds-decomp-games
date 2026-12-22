/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209d8c0();                     /* extern */
s32 func_0209f090();                                /* extern */
s32 func_020a0158();                /* extern */
M2C_UNK func_020a0180();          /* extern */
extern M2C_UNK func_0209f1d0;

void func_0209f164(void) {
    func_020a0180(7, &func_0209f1d0);
    if (func_0209f090() == 0) {
        return;
    }
    if (func_020a0158(7, 1) != 0) {
        return;
    }
    do {
        func_0209d8c0(0x64);
    } while (func_020a0158(7, 1) == 0);
}
