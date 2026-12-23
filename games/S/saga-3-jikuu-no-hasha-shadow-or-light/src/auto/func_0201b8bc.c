/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020128c8();                         /* extern */
M2C_UNK func_020128ec();                         /* extern */
M2C_UNK func_0201b6a4();                         /* extern */
M2C_UNK func_0201b6d0();                            /* extern */
M2C_UNK func_0201bca0();                            /* extern */
extern M2C_UNK data_021374e0;
extern M2C_UNK data_02137620;

void func_0201b8bc(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_02137620, void **, 8);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
        temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
        M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
        if (temp_r0 != 0) {
            func_0201b6a4(M2C_FIELD(temp_r4, s32 *, 0xC));
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_021374e0, void **, 0xC), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_021374e0, s32 *, 8));
        func_020128c8(0x80000);
        func_020128ec(0x80000);
        M2C_FIELD(&data_02137620, void **, 8) = NULL;
        func_0201b6d0();
        func_0201bca0();
        temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
        }
    }
}
