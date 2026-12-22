/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK func_02007684();          /* extern */
s32 func_020076d0();                /* extern */
extern u16 data_020ed9fc;
extern M2C_UNK func_02002b30;

void func_02005360(void) {
    if (data_020ed9fc != 0) {
        return;
    }
    data_020ed9fc = 1;
    func_0200757c();
    do {

    } while (func_020076d0(0xC, 1) == 0);
    func_02007684(0xC, &func_02002b30);
}
