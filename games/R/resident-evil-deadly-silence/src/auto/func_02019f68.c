/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
} Unk4;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk3;

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x6];
    u8 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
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
} Obj;

M2C_UNK func_01ffd214(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02018708(M2C_UNK);                     /* extern */
s32 func_02018870(void *, M2C_UNK);                 /* extern */
s32 func_020188dc(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020189a4(M2C_UNK, void *);             /* extern */
M2C_UNK func_0205597c(M2C_UNK);                     /* extern */
M2C_UNK func_020b818c(M2C_UNK, void *, M2C_UNK);    /* extern */
extern u16 data_0213ad98;
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_02144c34;

void func_02019f68(Obj *arg0) {
    u8 temp_r0;
    Unk1 *temp_lr;
    Unk4 *temp_r1;
    Unk2 *temp_r3;

    temp_r0 = arg0->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            temp_lr         = (Unk1 *) ((u8 *) arg0 + 0x17C);
            temp_lr->unk_06 = (s16) (temp_lr->unk_06 | 1);
            temp_lr->unk_0e = (u8) (temp_lr->unk_0e | 1);
            arg0->unk_a6    = 0x2D;
            arg0->unk_93    = (u8) (arg0->unk_93 + 1);
            arg0->unk_a2    = 0;
            arg0->unk_a3    = 0;
            arg0->unk_98    = 3;
            arg0->unk_a1    = 3;
            func_0205597c(2);
            temp_r3         = (Unk2 *) ((u8 *) arg0 + 0x17C);
            temp_r3->unk_0e = (u8) (temp_r3->unk_0e | 8);
            func_020189a4(6, arg0);
        /* fallthrough */
        case 1:
            func_02018708(9);
            func_01ffd214(&data_02144c34, 0x20);
            if (func_02018870(arg0, 0xB) != 0) {
                if ((data_0213ad98 == 0x203) && (((Unk3 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                    func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
                } else {
                    func_020189a4(1, arg0);
                }
            }
            if (func_02018870(arg0, 0x23) != 0) {
                if ((data_0213ad98 == 0x203) && (((Unk3 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                    func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
                } else {
                    func_020189a4(1, arg0);
                }
            }
            if (func_020188dc(arg0, 0, 0x200, 5) != 0) {
                arg0->unk_90 = 3;
                arg0->unk_91 = 1;
                arg0->unk_92 = 0;
                arg0->unk_93 = 0U;
                func_0205597c(7);
                temp_r1         = (Unk4 *) ((u8 *) arg0 + 0x17C);
                temp_r1->unk_0e = (u8) (temp_r1->unk_0e & ~8);
            }
            return;
    }
}
