/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();        /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1b58(); /* extern */
M2C_UNK func_020a2418();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();            /* extern */
M2C_UNK func_020b61e8();       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov023_022264a0;

void func_ov023_02221d6c(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    func_020a6cf8(sp14, &data_021ec67c);
    temp_r1                   = M2C_FIELD(sp14, s32 *, 4) - 0xA000;
    M2C_FIELD(sp14, s32 *, 4) = temp_r1;
    (*(s32 *) sp20)           = (*(s32 *) sp14);
    M2C_FIELD(sp20, s32 *, 4) = temp_r1;
    M2C_FIELD(sp20, s32 *, 8) = M2C_FIELD(sp14, s32 *, 8);
    func_020a6cf8(sp2C, &data_021ec67c);
    temp_r2                   = M2C_FIELD(sp2C, s32 *, 4) - 0xA000;
    temp_r1_2                 = M2C_FIELD(sp2C, s32 *, 8) + 0x19000;
    M2C_FIELD(sp2C, s32 *, 4) = temp_r2;
    (*(s32 *) sp38)           = (*(s32 *) sp2C);
    M2C_FIELD(sp2C, s32 *, 8) = temp_r1_2;
    M2C_FIELD(sp38, s32 *, 4) = temp_r2;
    M2C_FIELD(sp38, s32 *, 8) = temp_r1_2;
    func_020a1b58(func_020a1988(0), sp38, sp20, 2, 0);
    func_020a6b2c(spC, &data_021ec67c);
    func_020a2418(func_020a1988(0), spC);
    func_020a6bcc(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov023_022264a0));
    func_020b61e8(&data_021ebfe2, 1, sp4);
    func_01ff80e0((*(s32 *) sp4), sp4);
}
