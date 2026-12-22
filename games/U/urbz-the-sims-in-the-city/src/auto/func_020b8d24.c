/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b7920();                                /* extern */
M2C_UNK func_020b82ac();                     /* extern */
s32 func_020b9754();                /* extern */
M2C_UNK func_020b977c();          /* extern */
extern M2C_UNK func_020b8d90;

void func_020b8d24(void) {
    func_020b977c(7, &func_020b8d90);
    if (func_020b7920() != 0) {
        return;
    }
    if (func_020b9754(7, 1) != 0) {
        return;
    }
    do {
        func_020b82ac(0x64);
    } while (func_020b9754(7, 1) == 0);
}
