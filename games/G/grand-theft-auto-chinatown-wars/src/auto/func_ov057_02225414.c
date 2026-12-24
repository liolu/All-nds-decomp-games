/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov057_02225414(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 3) {
        func_020a8364(&data_021ec7a8, 0x4D5, 0, 0xD2, 1, 1, 1, 1);
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
}
