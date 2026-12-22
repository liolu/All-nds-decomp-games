/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02079abc();                            /* extern */
s32 func_02079ca0();                /* extern */
M2C_UNK func_02079cc8();          /* extern */
extern u16 data_021356d8;
extern M2C_UNK func_02077df8;

void func_02077e3c(void) {
    if (data_021356d8 != 0) {
        return;
    }
    data_021356d8 = 1;
    func_02079abc();
    do {

    } while (func_02079ca0(0xC, 1) == 0);
    func_02079cc8(0xC, &func_02077df8);
}
