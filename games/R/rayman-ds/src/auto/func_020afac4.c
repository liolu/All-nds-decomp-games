/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020b029c();                            /* extern */
M2C_UNK func_020b0434();                            /* extern */
extern s32 data_020e3634;

void func_020afac4(void) {
    if (data_020e3634 != 0) {
        return;
    }
    data_020e3634 = 1;
    func_020b029c();
    func_020b0434();
}
