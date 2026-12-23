/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02113be4(); /* extern */
s32 func_02113e04();                          /* extern */
M2C_UNK func_02113e90();                      /* extern */
M2C_UNK func_02114348();                         /* extern */
extern M2C_UNK data_0215fd44;
extern M2C_UNK data_0215fd4c;
extern M2C_UNK func_020e0f0c;

void func_020e0c80(void) {
    func_02114348(M2C_FIELD(&data_0215fd44, void **, 8) + 0x13D8);
    M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(M2C_FIELD(&data_0215fd44, void **, 8), s32 *, 0x1384) == 0) ||
        (func_02113e04(M2C_FIELD(&data_0215fd44, void **, 8) + 0x1318) != 0)) {
        func_02113be4(M2C_FIELD(&data_0215fd44, void **, 8) + 0x1318, &func_020e0f0c, &data_0215fd4c,
                      M2C_FIELD(&data_0215fd44, void **, 8) + 0x1000, 0x1000, 0x10);
        func_02113e90(M2C_FIELD(&data_0215fd44, void **, 8) + 0x1318);
    }
}
