/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020060c8();                            /* extern */
s32 func_020062ac();                /* extern */
M2C_UNK func_020062d4();          /* extern */
extern u16 data_02092624;
extern M2C_UNK func_020047d4;

void func_02004818(void) {
    if (data_02092624 != 0) {
        return;
    }
    data_02092624 = 1;
    func_020060c8();
    do {

    } while (func_020062ac(0xC, 1) == 0);
    func_020062d4(0xC, &func_020047d4);
}
