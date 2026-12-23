/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02075dc8();                         /* extern */
M2C_UNK func_0207f8e4();              /* extern */
extern s32 data_020bfd48;
extern M2C_UNK data_020c344c;

void func_020412f8(void *arg0) {
    void *temp_r2;

    func_0207f8e4(&data_020c344c, M2C_FIELD(arg0, s32 *, 0x24));
    temp_r2                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0xB4);
    M2C_FIELD(temp_r2, u8 *, 0xCF) = (u8) (0x20 | M2C_FIELD(temp_r2, u8 *, 0xCF));
    func_02075dc8(data_020bfd48);
}
