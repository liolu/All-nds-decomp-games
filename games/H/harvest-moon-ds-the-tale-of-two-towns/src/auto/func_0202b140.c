/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029628();                     /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
s32 func_0202b214();                                /* extern */
extern M2C_UNK func_0202b11c;

void func_0202b140(void) {
    func_02029bb0(7, &func_0202b11c);
    if (func_0202b214() == 0) {
        return;
    }
    if (func_02029bfc(7, 1) != 0) {
        return;
    }
    do {
        func_02029628(0x32);
    } while (func_02029bfc(7, 1) == 0);
}
