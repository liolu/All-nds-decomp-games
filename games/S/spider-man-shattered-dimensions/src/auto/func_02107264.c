/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210704c();                         /* extern */
M2C_UNK func_02107078();                            /* extern */
M2C_UNK func_02107648();                            /* extern */
M2C_UNK func_0210dd14();                         /* extern */
M2C_UNK func_0210dd38();                         /* extern */
extern M2C_UNK data_02164260;
extern M2C_UNK data_021643a0;

void func_02107264(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021643a0, void **, 8);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
        temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
        M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
        if (temp_r0 != 0) {
            func_0210704c(M2C_FIELD(temp_r4, s32 *, 0xC));
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_02164260, void **, 0xC), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_02164260, s32 *, 8));
        func_0210dd14(0x80000);
        func_0210dd38(0x80000);
        M2C_FIELD(&data_021643a0, void **, 8) = NULL;
        func_02107078();
        func_02107648();
        temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
        }
    }
}
