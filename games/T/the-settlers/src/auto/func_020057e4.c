/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020047a0();                     /* extern */
s32 func_02005710();                                /* extern */
s32 func_020062ac();                /* extern */
M2C_UNK func_020062d4();          /* extern */
extern M2C_UNK func_02005850;

void func_020057e4(void) {
    func_020062d4(7, &func_02005850);
    if (func_02005710() == 0) {
        return;
    }
    if (func_020062ac(7, 1) != 0) {
        return;
    }
    do {
        func_020047a0(0x64);
    } while (func_020062ac(7, 1) == 0);
}
