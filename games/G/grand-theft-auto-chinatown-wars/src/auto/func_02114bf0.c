/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                            /* extern */
M2C_UNK func_02111970();                       /* extern */
M2C_UNK func_02114f08();  /* extern */
M2C_UNK func_02114f24();        /* extern */
s32 func_0211952c();       /* extern */
M2C_UNK func_02119624();             /* extern */
M2C_UNK func_021196ac();     /* extern */
s32 func_02119784();                          /* extern */
M2C_UNK func_0211b8f8();          /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216d8b0;
extern M2C_UNK data_0216d8cc;
extern M2C_UNK data_0216d8f0;
extern M2C_UNK data_0216da3c;
extern M2C_UNK data_0216da7c;
extern M2C_UNK data_0216da88;
extern M2C_UNK data_0216da98;
extern M2C_UNK data_0216daa4;
extern M2C_UNK data_0216dab0;
extern M2C_UNK func_02114bc8;

s32 func_02114bf0(void **arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK sp0;
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_2;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_0211952c(arg0, arg1, &sp0) == 0) {
        func_0211b8f8(arg0, &data_0216da3c);
        return 2;
    }
    if (arg2 == 1) {
        func_02114f08(arg0, temp_r4 + 0x210, &data_0216da7c);
        func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8cc);
        func_02114f24(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_02114f08(arg0, temp_r4 + 0x210, &data_0216da88);
        func_02114f24(arg0, temp_r4 + 0x210, M2C_FIELD(sp0, s32 *, 0));
        func_02114f08(arg0, temp_r4 + 0x210, &data_0216d8f0);
    }
    temp_r0 = M2C_FIELD(sp0, s32 **, 8);
    if (temp_r0 != NULL) {
        temp_r6 = *temp_r0;
        if (temp_r6 < 0) {
            func_02143468(&data_0216da98, &data_0216daa4, &data_0216d8b0, 0x399);
        }
        func_02111970(M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 **, 8));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 *, 8) = 0;
        func_02111970(M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 **, 0xC));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 8), s32 *, 0xC) = 0;
        func_02111970(M2C_FIELD(sp0, s32 **, 8));
        M2C_FIELD(sp0, s32 **, 8) = NULL;
        if (func_02119784(sp0) != 0) {
            func_02119624(arg0, sp0);
        }
        M2C_FIELD(temp_r4, s32 *, 0x5D0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5D0) - 1);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5D0) < 0) {
            func_02143468(&data_0216dab0, &data_0216daa4, &data_0216d8b0, 0x3A0);
        }
        func_021196ac(arg0, &func_02114bc8, temp_r6);
    }
    temp_r0_2 = M2C_FIELD(sp0, s32 **, 0xC);
    if (temp_r0_2 != NULL) {
        temp_r6_2 = *temp_r0_2;
        if (temp_r6_2 < 0) {
            func_02143468(&data_0216da98, &data_0216daa4, &data_0216d8b0, 0x3AA);
        }
        func_02111970(M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 **, 8));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 *, 8) = 0;
        func_02111970(M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 **, 0xC));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 *, 0xC) = 0;
        func_02111970(M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 **, 0x10));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 *, 0x10) = 0;
        func_02111970(M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 **, 0x14));
        M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 *, 0x14) = 0;
        func_02111970(M2C_FIELD(sp0, s32 **, 0xC));
        M2C_FIELD(sp0, s32 **, 0xC) = NULL;
        if (M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 *, 0x38) != 0) {
            func_02110b64();
            M2C_FIELD(M2C_FIELD(sp0, s32 **, 0xC), s32 *, 0x38) = 0;
        }
        if (func_02119784(sp0) != 0) {
            func_02119624(arg0, sp0);
        }
        M2C_FIELD(temp_r4, s32 *, 0x5D0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x5D0) - 1);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5D0) < 0) {
            func_02143468(&data_0216dab0, &data_0216daa4, &data_0216d8b0, 0x3B9);
        }
        func_021196ac(arg0, &func_02114bc8, temp_r6_2);
    }
    return 0;
}
