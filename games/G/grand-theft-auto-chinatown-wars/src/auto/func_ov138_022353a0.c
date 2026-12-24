/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209ad90();              /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021eb1d4;

void func_ov138_022353a0(void) {
    s8 var_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0x1A0)      = var_r1;
    M2C_FIELD(&data_02178a20, s8 *, 0xC) = 0;
    func_0209ad90(&data_021eb1d4, 3);
    M2C_FIELD(temp_r4, s8 *, 0xB1) = 1;
}
