/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009a98();                         /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_020685d0();                            /* extern */
extern M2C_UNK data_021e1224;
extern M2C_UNK data_021e1944;
extern M2C_UNK data_021e1a48;

void func_020660b4(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, s32 *, 4) = 2;
    func_02009a98(M2C_FIELD(arg0, s32 *, 0));
    if (M2C_FIELD(&data_021e1944, u8 *, 0x18) == 0) {
        func_020627e4(&data_021e1a48);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (temp_r0 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK (**)(void *, s32, s32), 0x24)(temp_r0, 1, 1);
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 8);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 0xDC) != 0)) {
        func_020685d0();
    }
    M2C_FIELD(&data_021e1224, s8 *, 0x1E) = 1;
}
