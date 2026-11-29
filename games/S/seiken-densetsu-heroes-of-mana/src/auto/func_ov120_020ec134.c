#include "m2c.h"

s32 func_0200aca0();                             /* extern */
s32 func_0200ad20();                              /* extern */
M2C_UNK func_0200aef4(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020094a0(s32, M2C_UNK);     /* extern */
M2C_UNK func_02010e68(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0200af18(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov120_020e4d00(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov120_020e6170(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov120_020e6214(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov120_020e7788(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_ov120_020ebf08();                      /* extern */
s32 func_ov120_020ebfa0();                          /* extern */
extern M2C_UNK data_ov120_020ef63c;

s32 func_ov120_020ec134(void) {
    s32 temp_r4;
    s32 temp_r5;

    func_ov120_020e6214(-6, 1);
    func_ov120_020ebf08();
    *(s16 *) 0x04000050 = 0;
    func_0200aef4(0x04000050, 0x1B, -6);
    func_020094a0(0x0400006C, 0);
    func_02010e68(M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA1C), func_0200ad20(), 0x800);
    func_ov120_020e4d00(0, 1, 2, 0, 3);
    M2C_FIELD(&data_ov120_020ef63c, s32 *, 0) = 0x240;
    M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) =
        (s32) ((M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) | 0x200000) & ~0x180000);
    M2C_FIELD((void *) 0x04000048, u16 *, 0)  = (u16) ((M2C_FIELD((void *) 0x04000048, u16 *, 0) & ~0x3F) | 0x1F);
    M2C_FIELD((void *) 0x04000048, u16 *, 2)  = (u16) ((M2C_FIELD((void *) 0x04000048, u16 *, 2) & ~0x3F) | 0x3F);
    M2C_FIELD((void *) 0x04000048, s16 *, -8) = 0x10F0;
    M2C_FIELD((void *) 0x04000048, s16 *, -4) = 0x7098;
    *(s32 *) 0x04000000                       = (*(s32 *) 0x04000000 & ~0xE000) | 0x2000;
    func_ov120_020e7788(2, 0xE, 0x2A, 1, 2, 0);
    temp_r4 = func_ov120_020ebfa0();
    *(s32 *) 0x04000000 &= ~0xE000;
    M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) = (s32) (M2C_FIELD(&data_ov120_020ef63c, s32 *, 0xA14) & ~0x200000);
    func_ov120_020ebf08();
    func_020094a0(0x0400006C, -6);
    func_0200aef4(0x04000050, 0x1B, 0);
    func_0200af18(0x04000050, 4, 8, 9, 0xE);
    func_ov120_020e4d00(0, 0, 1, 2, 3);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    temp_r5             = func_0200ad20();
    func_02010e68(func_0200aca0() + 0x800, temp_r5, 0x800);
    func_ov120_020e6170(-6, 1);
    return temp_r4;
}
