/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006f84();                     /* extern */
s32 func_020086d4();                                /* extern */
M2C_UNK func_020089b0();          /* extern */
s32 func_020089fc();                /* extern */
extern M2C_UNK func_020085dc;

void func_02008600(void) {
    func_020089b0(7, &func_020085dc);
    if (func_020086d4() == 0) {
        return;
    }
    if (func_020089fc(7, 1) != 0) {
        return;
    }
    do {
        func_02006f84(0x32);
    } while (func_020089fc(7, 1) == 0);
}
