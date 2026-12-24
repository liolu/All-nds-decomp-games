/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008a2c();                            /* extern */
extern u8 data_020d60f0;
extern s32 data_020d60f4;

s32 func_0203a0ec(void) {
    if (data_020d60f0 != 0xFF) {
        return 0;
    }
    if (data_020d60f4 != 0) {
        func_02008a2c();
        data_020d60f4 = 0;
    }
    return 0;
}
