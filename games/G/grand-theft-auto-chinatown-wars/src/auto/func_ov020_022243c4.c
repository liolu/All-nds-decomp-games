/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_ov020_022218c0();                          /* extern */
M2C_UNK func_ov020_02224394();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov020_022243c4(void) {
    func_ov020_02224394();
    if (func_ov020_022218c0() != 0) {
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    }
}
