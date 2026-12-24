/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov111_02221d00();                      /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov111_02221ec8(void *arg0) {
    func_ov111_02221d00();
    if (M2C_FIELD(arg0, u8 *, 0xB9) != 0) {
        func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, u8 *, 0xB9) = 0U;
    }
    M2C_FIELD(arg0, s8 *, 0xB8) = 0;
}
