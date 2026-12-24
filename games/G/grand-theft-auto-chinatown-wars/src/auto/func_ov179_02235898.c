/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c3dc();                 /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c49c();                    /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_ov179_022359f8();                /* extern */
extern M2C_UNK data_021ec7a8;
extern s32 data_027e02cc;

void func_ov179_02235898(void *arg0, void *arg1) {
    s16 temp_r2;
    s16 temp_r2_2;
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xD4) == 4) {
        temp_r3 = M2C_FIELD(arg0, void **, 0xBC);
        temp_r2 = M2C_FIELD(temp_r3, s16 *, 0x18);
        temp_r0 = M2C_FIELD(arg1, s32 *, 8);
        if ((temp_r0 > (s32) temp_r2) && (temp_r0 < (s32) (temp_r2 + 0x40))) {
            temp_r2_2 = M2C_FIELD(temp_r3, s16 *, 0x1A);
            temp_r1   = M2C_FIELD(arg1, s32 *, 0xC);
            if ((temp_r1 > (s32) (temp_r2_2 - 0x100)) && (temp_r1 < (s32) (temp_r2_2 - 0xC0))) {
                func_0200c384(M2C_FIELD(arg0, s32 *, 0xC4), 1);
                func_0200c49c(M2C_FIELD(arg0, s32 *, 0xC4), 0xA);
                func_0200c3dc(M2C_FIELD(arg0, void **, 0xBC), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xC8);
                M2C_FIELD(arg0, s32 *, 0xD4) = 5;
                func_0200c384(M2C_FIELD(arg0, s32 *, 0xC0), 0);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0xC0), 0);
                M2C_FIELD(arg0, s32 *, 0xD0) = (s32) data_027e02cc;
                func_020a841c(&data_021ec7a8);
                func_ov179_022359f8(arg0);
            }
        }
    }
}
