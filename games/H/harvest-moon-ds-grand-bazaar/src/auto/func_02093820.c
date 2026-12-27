#include "m2c.h"

M2C_UNK func_02011a28();                     /* extern */
M2C_UNK func_0201eb6c();                            /* extern */
M2C_UNK func_0202c1a0();                /* extern */
extern u8 data_0227219f;

void func_02093820(void) {
    if (((u32) data_0227219f >= 0x1BU) && ((u32) data_0227219f < 0x1DU)) {
        return;
    }
    if (data_0227219f == 0x1A) {
        func_0202c1a0(0x1F2, 8);
    } else {
        func_0202c1a0(0x1F2, 0xA);
    }
    func_0201eb6c();
    func_02011a28(0x6B);
}
