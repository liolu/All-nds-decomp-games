/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0204a05c();                            /* extern */
M2C_UNK func_0204a138();                            /* extern */
extern u8 data_020d6184;

void func_0204a2d0(void) {
    if (data_020d6184 != 0xFF) {
        return;
    }
    func_0204a05c();
    func_0204a138();
}
