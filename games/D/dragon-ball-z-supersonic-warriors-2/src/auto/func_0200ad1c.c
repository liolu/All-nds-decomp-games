/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
M2C_UNK func_0200c190();                            /* extern */
extern u8 data_020d5e5c;
extern s32 data_020d5e64;

void func_0200ad1c(void) {
    if (data_020d5e5c != 0xFF) {
        return;
    }
    if (data_020d5e64 != 0) {
        func_02008798();
    }
    func_0200c190();
    data_020d5e5c = 0;
}
