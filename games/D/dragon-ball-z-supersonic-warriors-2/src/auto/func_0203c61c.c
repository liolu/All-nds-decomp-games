/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798();                            /* extern */
extern u8 data_020d60fc;
extern s32 data_020d6100;

void func_0203c61c(void) {
    if (data_020d60fc != 0xFF) {
        return;
    }
    if (data_020d6100 != 0) {
        func_02008798();
        data_020d6100 = 0;
    }
    data_020d60fc = 0;
}
