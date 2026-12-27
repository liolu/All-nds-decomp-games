#include "m2c.h"

M2C_UNK func_0201b3a4();            /* extern */
extern u8 data_0227219f;

void func_02093874(void) {
    if (data_0227219f != 0x1A) {
        return;
    }
    data_0227219f = 0x1B;
    func_0201b3a4(0x44, 0x2E);
}
