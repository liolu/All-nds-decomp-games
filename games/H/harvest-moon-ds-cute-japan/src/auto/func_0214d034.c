/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214e7a4();                            /* extern */
s32 func_0214e988();                /* extern */
M2C_UNK func_0214e9b0();          /* extern */
extern u16 data_022ed594;
extern M2C_UNK func_0214cff0;

void func_0214d034(void) {
    if (data_022ed594 != 0) {
        return;
    }
    data_022ed594 = 1;
    func_0214e7a4();
    do {

    } while (func_0214e988(0xC, 1) == 0);
    func_0214e9b0(0xC, &func_0214cff0);
}
