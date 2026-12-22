/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005308();                     /* extern */
s32 func_02006f74();                                /* extern */
M2C_UNK func_02007684();          /* extern */
s32 func_020076d0();                /* extern */
extern M2C_UNK func_02006e7c;

void func_02006ea0(void) {
    func_02007684(7, &func_02006e7c);
    if (func_02006f74() == 0) {
        return;
    }
    if (func_020076d0(7, 1) != 0) {
        return;
    }
    do {
        func_02005308(0x32);
    } while (func_020076d0(7, 1) == 0);
}
