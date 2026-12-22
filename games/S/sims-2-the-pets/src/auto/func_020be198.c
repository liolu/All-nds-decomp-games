/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bcdc0();                     /* extern */
s32 func_020bd170();                /* extern */
M2C_UNK func_020bd198();          /* extern */
s32 func_020be0c4();                                /* extern */
extern M2C_UNK func_020be204;

void func_020be198(void) {
    func_020bd198(7, &func_020be204);
    if (func_020be0c4() == 0) {
        return;
    }
    if (func_020bd170(7, 1) != 0) {
        return;
    }
    do {
        func_020bcdc0(0x64);
    } while (func_020bd170(7, 1) == 0);
}
