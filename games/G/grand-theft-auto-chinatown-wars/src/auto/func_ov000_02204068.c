/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a85f0(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov000_02204068(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a85f0(&data_021ec7a8, 0x13B, 5, 0xAA, 0, 0, 0);
        func_020a85f0(&data_021ec7a8, 0x13C, 5, 0xB4, 0, 0, 0);
        return;
    }
    func_020a85f0(&data_021ec7a8, 0x13B, 5, 0xAA, 0, 0, 0);
}
