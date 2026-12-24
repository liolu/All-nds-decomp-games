/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov062_02224ed8();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov062_02224f60(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3F4) != 0) {
        func_020a8364(&data_021ec7a8, 0x4DB, 0, 0xD2, 1, 1, 1, 1);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4D6, 0, 0xD2, 1, 1, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x3F5) == 0) {
        func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 0, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x3F5) = 1U;
    }
    func_ov062_02224ed8(arg0);
}
