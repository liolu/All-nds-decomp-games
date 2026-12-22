/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_021114a4();                                /* extern */
M2C_UNK func_021123ec();                     /* extern */
s32 func_02114884();                /* extern */
M2C_UNK func_021148ac();          /* extern */
extern M2C_UNK func_02113874;

void func_02113808(void) {
    func_021148ac(7, &func_02113874);
    if (func_021114a4() != 0) {
        return;
    }
    if (func_02114884(7, 1) != 0) {
        return;
    }
    do {
        func_021123ec(0x64);
    } while (func_02114884(7, 1) == 0);
}
