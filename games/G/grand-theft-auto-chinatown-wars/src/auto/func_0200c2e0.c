/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c154();                      /* extern */
M2C_UNK func_0200c320();                            /* extern */
extern M2C_UNK data_021716a0;
extern M2C_UNK data_021716e0;

void func_0200c2e0(void *arg0) {
    void *temp_r4;
    void *temp_r6;

    if (M2C_FIELD(arg0, u8 *, 0x14) == 3) {
        temp_r6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0xC);
        func_0200c320();
        temp_r4 = M2C_FIELD(arg0, void **, 0x2C);
        if (temp_r4 != NULL) {
            func_0200c154(temp_r4);
            M2C_FIELD(temp_r4, void **, 0)           = (void *) M2C_FIELD(&data_021716a0, void **, 0x40);
            M2C_FIELD(&data_021716a0, void **, 0x40) = temp_r4;
            M2C_FIELD(&data_021716e0, u16 *, 4)      = (u16) (M2C_FIELD(&data_021716e0, u16 *, 4) + 1);
        }
        M2C_FIELD(arg0, void **, 0x2C) = temp_r6;
        M2C_FIELD(arg0, u8 *, 0x14)    = 2U;
    }
}
