/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern u8 data_020d5e84;
extern s32 data_020d5e88;

void func_0200c190(void) {
    if (data_020d5e84 == 0) {
        return;
    }
    if (data_020d5e88 != 0) {
        func_02008798();
        data_020d5e88 = 0;
    }
    data_020d5e84 = 0;
}
