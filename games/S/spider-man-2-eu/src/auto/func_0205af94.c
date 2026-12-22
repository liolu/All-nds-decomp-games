/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02057190();                                /* extern */
M2C_UNK func_02057914();                     /* extern */
s32 func_020583b8();                /* extern */
M2C_UNK func_020583e0();          /* extern */
extern M2C_UNK func_0205b000;

void func_0205af94(void) {
    func_020583e0(7, &func_0205b000);
    if (func_02057190() != 0) {
        return;
    }
    if (func_020583b8(7, 1) != 0) {
        return;
    }
    do {
        func_02057914(0x64);
    } while (func_020583b8(7, 1) == 0);
}
