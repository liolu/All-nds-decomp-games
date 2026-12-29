/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_0211c078;
extern s32 data_0211c07a;
extern s32 data_0211c07c;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x8];
    s16 unk_44;
    u8 unk_46[0x2];
    s16 unk_48;
    s16 unk_4a;
    s16 unk_4c;
    u8 unk_4e[0x43];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0xd2];
    u8 unk_17c;
} Obj;

M2C_UNK func_01ffd504(s16);                         /* extern */
s32 func_02018870(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020188dc(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020189a4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */
M2C_UNK func_020b818c(M2C_UNK, void *, M2C_UNK);    /* extern */
extern u16 data_0213ad98;
extern M2C_UNK data_0213bdcc;

void func_0201aaf4(Obj *arg0) {
    s16 temp_r1;

    if (arg0->unk_93 == 0) {
        arg0->unk_93 = 1U;
        arg0->unk_a2 = 0;
        arg0->unk_a3 = 0;
        arg0->unk_98 = 3;
        arg0->unk_a6 = 0xF;
        arg0->unk_a1 = 3;
        func_0205597c(2);
        func_01ffd504(*((s16 *) ((s8 *) &data_0211c078 + (arg0->unk_17c * 6))));
        arg0->unk_a8 = (s16) * ((s16 *) ((s8 *) &data_0211c07a + (arg0->unk_17c * 6)));
    }
    if (func_02018870(arg0, 0xB) != 0) {
        if ((data_0213ad98 == 0x203) && (((Unk1 *) &data_0213bdcc)->unk_48 & 0x20000)) {
            func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
        } else {
            func_020189a4(1, arg0);
        }
    }
    if (func_02018870(arg0, 0x23) != 0) {
        if ((data_0213ad98 == 0x203) && (((Unk1 *) &data_0213bdcc)->unk_48 & 0x20000)) {
            func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
        } else {
            func_020189a4(1, arg0);
        }
    }
    arg0->unk_44 = (s16) (arg0->unk_44 - *((s16 *) ((s8 *) &data_0211c07c + (arg0->unk_17c * 6))));
    func_020188dc(arg0, 1, 0x400, 5);
    temp_r1      = arg0->unk_a8;
    arg0->unk_a8 = (s16) (temp_r1 - 1);
    if (temp_r1 == 0) {
        arg0->unk_91 = 1;
        arg0->unk_92 = 4;
        arg0->unk_93 = 0U;
    }
    arg0->unk_30 = (s32) (arg0->unk_30 + arg0->unk_48);
    arg0->unk_34 = (s32) (arg0->unk_34 + arg0->unk_4a);
    arg0->unk_38 = (s32) (arg0->unk_38 + arg0->unk_4c);
}
