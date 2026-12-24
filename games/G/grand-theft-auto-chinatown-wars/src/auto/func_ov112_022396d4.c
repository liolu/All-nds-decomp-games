/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205a228();         /* extern */
M2C_UNK func_ov112_02236a2c();        /* extern */
extern M2C_UNK data_021e1a3c;

void func_ov112_022396d4(void *arg0) {
    void *temp_r4;
    void *temp_r5;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0xA6D) == 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 4);
        func_ov112_02236a2c(temp_r4, temp_r5);
        if (temp_r5 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0xA14) = (s32) M2C_FIELD(temp_r5, s32 *, 0x84);
            func_0205a228(temp_r4 + 0x358, temp_r5, 0);
        }
    }
}
