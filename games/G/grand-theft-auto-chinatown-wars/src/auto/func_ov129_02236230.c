/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_ov129_02236018();      /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov129_02236230(void *arg0) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 0x1BC);
    M2C_FIELD(temp_r3, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r3, u8 *, 0x12) & 3));
    func_ov129_02236018(arg0, 0, -1);
    func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
}
