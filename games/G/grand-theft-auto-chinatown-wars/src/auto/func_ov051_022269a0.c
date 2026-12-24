/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
s32 func_ov051_022269ec();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_022269a0(void) {
    if (func_ov051_022269ec() == 0) {
        func_020a8364(&data_021ec7a8, 0x4E8, 0, 0xD2, 0, 1, 1, 1);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4E9, 0, 0xD2, 0, 1, 1, 1);
}
