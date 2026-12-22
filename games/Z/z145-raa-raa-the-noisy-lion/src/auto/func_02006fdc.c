/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020088a8();                            /* extern */
M2C_UNK func_020089b0();          /* extern */
s32 func_020089fc();                /* extern */
extern u16 data_0207a198;
extern M2C_UNK func_020046e8;

void func_02006fdc(void) {
    if (data_0207a198 != 0) {
        return;
    }
    data_0207a198 = 1;
    func_020088a8();
    do {

    } while (func_020089fc(0xC, 1) == 0);
    func_020089b0(0xC, &func_020046e8);
}
