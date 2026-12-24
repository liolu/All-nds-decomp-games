/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_ov154_02236384();                /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_ov154_02235cf4(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0xA4) == 0) {
        func_02011128(&data_021818e4, 0x2D0, 0x7F);
    }
    func_ov154_02236384(temp_r4);
}
