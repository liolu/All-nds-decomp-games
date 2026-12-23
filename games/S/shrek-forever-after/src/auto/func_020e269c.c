/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020e246c();                         /* extern */
M2C_UNK func_020e24a4();                            /* extern */
M2C_UNK func_020e2ab4();                            /* extern */
M2C_UNK func_020eaed0();                         /* extern */
M2C_UNK func_020eaef4();                         /* extern */
extern M2C_UNK data_0214bac0;
extern M2C_UNK data_0214bc00;

void func_020e269c(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_0214bc00, void **, 0xC);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
        temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
        M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
        if (temp_r0 != 0) {
            func_020e246c(M2C_FIELD(temp_r4, s32 *, 0xC));
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_0214bac0, void **, 0xC), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_0214bac0, s32 *, 8));
        func_020eaed0(0x80000);
        func_020eaef4(0x80000);
        M2C_FIELD(&data_0214bc00, void **, 0xC) = NULL;
        func_020e24a4();
        func_020e2ab4();
        temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
        }
    }
}
