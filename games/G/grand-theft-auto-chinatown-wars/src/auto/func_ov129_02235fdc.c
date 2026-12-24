/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov129_02235fdc(void *arg0) {
    void *temp_r2;

    temp_r2                        = M2C_FIELD(arg0, void **, 0x1C0);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x3AA) = 1;
}
