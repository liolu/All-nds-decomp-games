/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020773d4();  /* extern */
s32 func_020887c4();                        /* extern */
extern s32 data_027e00d0;

void func_02009224(void *arg0) {
    void *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x130) == 0x166) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x1B0);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s8 *, 0xCC)  = 1;
            M2C_FIELD(arg0, void **, 0x1B0) = NULL;
            return;
        }
        M2C_FIELD(arg0, void **, 0x1B0) = func_020773d4(
            data_027e00d0, 0x16, 4, M2C_FIELD(arg0, s32 *, 0x2C),
            M2C_FIELD(arg0, s32 *, 0x30) + func_020887c4(M2C_FIELD(arg0, s32 *, 0x3C), 0x6E000), M2C_FIELD(arg0, s32 *, 0x34));
    }
}
