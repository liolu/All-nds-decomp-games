/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8384(); /* extern */
M2C_UNK func_020a854c(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov025_02220e00(void *arg0) {
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    if (M2C_FIELD(arg0, u8 *, 0x50) != 0) {
        func_020a8384(&data_021ec7a8, 0x4C7, arg0 + 0x48, arg0 + 0x4C, 0, 0, 0, 0, 0x5A, 0, 0, 1, 1);
        return;
    }
    func_020a8384(&data_021ec7a8, 0x4C6, arg0 + 0x48, arg0 + 0x4C, 0, 0, 0, 0, 0x5A, 0, 0, 1, 1);
}
