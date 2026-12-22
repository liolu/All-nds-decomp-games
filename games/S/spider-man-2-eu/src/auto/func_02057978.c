/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020581d4();                            /* extern */
s32 func_020583b8();                /* extern */
M2C_UNK func_020583e0();          /* extern */
extern u16 data_02164144;
extern M2C_UNK func_02057934;

void func_02057978(void) {
    if (data_02164144 != 0) {
        return;
    }
    data_02164144 = 1;
    func_020581d4();
    do {

    } while (func_020583b8(0xC, 1) == 0);
    func_020583e0(0xC, &func_02057934);
}
