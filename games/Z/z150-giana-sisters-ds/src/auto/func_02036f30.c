/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201f7fc();                        /* extern */
M2C_UNK func_02020864();               /* extern */
M2C_UNK func_0202088c(); /* extern */
M2C_UNK func_02020b04();                    /* extern */
M2C_UNK func_02020b84(); /* extern */
s32 func_02020c84();                        /* extern */
M2C_UNK func_02037190();                      /* extern */
s32 func_020377c8();                          /* extern */
void **func_0203959c();                           /* extern */

void func_02036f30(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
            temp_r0                     = func_0203959c(M2C_FIELD(arg0, u8 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0xC) = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, 0x58);
        }
        temp_r4 = func_0201f7fc(M2C_FIELD(arg0, s32 *, 0x80), arg1);
        if (func_020377c8(arg0) == 0) {
            func_02020864(M2C_FIELD(arg0, s32 *, 0xC), temp_r4, M2C_FIELD(arg0, s32 *, 0x7C));
        } else {
            temp_r2 = M2C_FIELD(arg0, void **, 0x74);
            temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x14);
            func_0202088c(M2C_FIELD(arg0, s32 *, 0xC), temp_r4, M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x8C),
                          M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), temp_r1,
                          temp_r1, M2C_FIELD(temp_r2, s32 *, 0x10));
        }
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 3;
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            temp_r6                      = func_02020c84(M2C_FIELD(arg0, s32 *, 0x84), 1);
            temp_r0_2                    = func_0203959c(M2C_FIELD(arg0, u8 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(*temp_r0_2, s32(**)(void **, s32), 8)(temp_r0_2, temp_r6);
            temp_r0_3                    = func_0203959c(M2C_FIELD(arg0, u8 *, 0x90));
            M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(*temp_r0_3, s32(**)(void **, s32), 8)(temp_r0_3, 0x64);
            func_02020b84(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x80),
                          M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x84), 1);
        }
        func_02020b04(M2C_FIELD(arg0, s32 *, 0x10), func_0201f7fc(M2C_FIELD(arg0, s32 *, 0x88), arg1));
    }
    func_02037190(arg0);
}
