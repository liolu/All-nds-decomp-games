#include "m2c.h"

s32 func_0200a8e4();                             /* extern */
s32 func_0200a860();                              /* extern */
M2C_UNK func_0200acf4(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020096cc(s32, M2C_UNK);     /* extern */
M2C_UNK func_02010294(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0200acd8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov120_020e9c20(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov120_020eb0dc(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov120_020eb180(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov120_020ec714(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_ov120_020f0ec0();                      /* extern */
s32 func_ov120_020f0f58();                          /* extern */
extern M2C_UNK data_ov120_020f46bc;

s32 func_ov120_020f10ec(void) {
    s32 temp_r4;
    s32 temp_r5;

    func_ov120_020eb180(-6, 1);
    func_ov120_020f0ec0();
    *(s16 *) 0x04000050 = 0;
    func_0200acf4(0x04000050, 0x1B, -6);
    func_020096cc(0x0400006C, 0);
    func_02010294(M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA1C), func_0200a860(), 0x800);
    func_ov120_020e9c20(0, 1, 2, 0, 3);
    M2C_FIELD(&data_ov120_020f46bc, s32 *, 0) = 0x240;
    M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) =
        (s32) ((M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) | 0x200000) & ~0x180000);
    M2C_FIELD((void *) 0x04000048, u16 *, 0)  = (u16) ((M2C_FIELD((void *) 0x04000048, u16 *, 0) & ~0x3F) | 0x1F);
    M2C_FIELD((void *) 0x04000048, u16 *, 2)  = (u16) ((M2C_FIELD((void *) 0x04000048, u16 *, 2) & ~0x3F) | 0x3F);
    M2C_FIELD((void *) 0x04000048, s16 *, -8) = 0x10F0;
    M2C_FIELD((void *) 0x04000048, s16 *, -4) = 0x7098;
    *(s32 *) 0x04000000                       = (*(s32 *) 0x04000000 & ~0xE000) | 0x2000;
    func_ov120_020ec714(2, 0xE, 0x2A, 1, 2, 0);
    temp_r4 = func_ov120_020f0f58();
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) = (s32) (M2C_FIELD(&data_ov120_020f46bc, s32 *, 0xA14) & ~0x200000);
    func_ov120_020f0ec0();
    func_020096cc(0x0400006C, -6);
    func_0200acf4(0x04000050, 0x1B, 0);
    func_0200acd8(0x04000050, 4, 8, 9, 0xE);
    func_ov120_020e9c20(0, 0, 1, 2, 3);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    temp_r5             = func_0200a860();
    func_02010294(func_0200a8e4() + 0x800, temp_r5, 0x800);
    func_ov120_020eb0dc(-6, 1);
    return temp_r4;
}
