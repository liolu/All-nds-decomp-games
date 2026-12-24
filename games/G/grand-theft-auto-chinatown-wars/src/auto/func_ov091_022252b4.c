/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov091_022252b4(void) {
    if (func_020b7774(0, 2) == 0) {
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1, 1, 1);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
}
