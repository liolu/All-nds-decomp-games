/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_0208e2f0();                            /* extern */
M2C_UNK func_0208e41c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0208e584();                            /* extern */
M2C_UNK func_0208f270(u16);                         /* extern */
extern u16 data_020d9298;

s32 func_0208f434(void) {
    if (data_020d9298 == 0) {
        func_0208e41c(-0x640, 0, 0x64);
    }
    func_0208e2f0();
    func_0208e584();
    func_0208f270(data_020d9298);
    if ((func_02001230(2) != 0) && ((u32) data_020d9298 >= 0x18AU)) {
        data_020d9298 = 0;
        return 1;
    }
    if ((func_02001230(1) != 0) && ((u32) data_020d9298 >= 0x18AU)) {
        data_020d9298 = 0;
        return 1;
    }
    if ((u32) data_020d9298 >= 0x18BU) {
        data_020d9298 = 0;
        return 1;
    }
    data_020d9298 += 1;
    return 0;
}
