#include "m2c.h"

M2C_UNK func_0204e548();                    /* extern */
extern s32 data_020b8a98;

void func_ov003_020c97ac(void *arg0) {
    s32 temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void ***, 0x20);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void ***, 0x20) = NULL;
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            return;
        case 1:
            func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x54));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x54) = 0;
            func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x50));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x50) = 0;
            func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x4C));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x4C) = 0;
            func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x48));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x48) = 0;
            func_0204e548(data_020b8a98, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x44) = 0;
            M2C_FIELD(arg0, s32 *, 0x18)                           = 0;
            M2C_FIELD(arg0, u8 *, 0x14)                            = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
            return;
    }
}
