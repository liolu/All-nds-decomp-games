/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a854c(); /* extern */
s32 func_020b3b00();                       /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec7a8;

void func_ov019_02222514(void) {
    if ((func_020b3b00(&data_021ebff0) > 0x28) || (func_020b3b00(&data_021ebff0) == 0)) {
        func_020a854c(&data_021ec7a8, 0x4DB, 0, 0xD2, 0, 1);
        return;
    }
    if (func_020b3b00(&data_021ebff0) > 0x14) {
        func_020a854c(&data_021ec7a8, 0x4DC, 0, 0xD2, 0, 1);
        return;
    }
    if (func_020b3b00(&data_021ebff0) > 5) {
        func_020a854c(&data_021ec7a8, 0x4DD, 0, 0xD2, 0, 1);
        return;
    }
    func_020a854c(&data_021ec7a8, 0x4DE, 0, 0xD2, 0, 1);
}
