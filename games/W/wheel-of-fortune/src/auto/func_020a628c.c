/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a6074();                         /* extern */
M2C_UNK func_020a60a0();                            /* extern */
M2C_UNK func_020a6670();                            /* extern */
M2C_UNK func_020ace54();                         /* extern */
M2C_UNK func_020ace78();                         /* extern */
extern M2C_UNK data_020f2180;
extern M2C_UNK data_020f22c0;

void func_020a628c(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_020f22c0, void **, 8);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
        temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
        M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
        if (temp_r0 != 0) {
            func_020a6074(M2C_FIELD(temp_r4, s32 *, 0xC));
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_020f2180, void **, 0xC), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_020f2180, s32 *, 8));
        func_020ace54(0x80000);
        func_020ace78(0x80000);
        M2C_FIELD(&data_020f22c0, void **, 8) = NULL;
        func_020a60a0();
        func_020a6670();
        temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
        }
    }
}
