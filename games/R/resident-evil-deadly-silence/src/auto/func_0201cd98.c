/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk8;

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
} Unk7;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk6;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk5;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk4;

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
} Unk3;

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x3];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x86];
    u8 unk_91;
    u8 unk_92;
    u8 unk_93[0x3];
    u8 unk_96;
    u8 unk_97[0xa];
    s8 unk_a1;
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0xe0];
    s8 unk_188;
} Obj;

void func_02018708();
void func_020189a4();
void func_0201923c();
s32 func_01ffd2c4();              /* extern */
M2C_UNK func_01ffd504();                     /* extern */
s32 func_02018870();                 /* extern */
M2C_UNK func_02019f68();                      /* extern */
M2C_UNK func_0205597c();                     /* extern */
M2C_UNK func_020b3864();                      /* extern */
M2C_UNK func_020b818c();    /* extern */
extern u16 data_0213ad98;
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144c34;

void func_0201cd98(Obj *arg0) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r1_3;
    Unk2 *temp_r1;
    Unk3 *temp_r1_2;
    Unk4 *temp_r2;
    Unk5 *temp_r2_2;
    Unk6 *temp_r2_3;
    Unk7 *temp_r2_4;

    if (arg0->unk_91 == 0) {
        arg0->unk_91 = 1U;
        arg0->unk_92 = 0U;
        if (((Unk1 *) &data_02143cc0)->unk_f4e == 0xA) {
            temp_r1         = (Unk2 *) ((u8 *) arg0 + 0x17C);
            temp_r1->unk_0e = (u8) (temp_r1->unk_0e | 1);
        }
        if ((u32) (u8) (((Unk1 *) &data_02143cc0)->unk_f4e + 0xF9) <= 3U) {
            temp_r1_2         = (Unk3 *) ((u8 *) arg0 + 0x17C);
            temp_r1_2->unk_0e = (u8) (temp_r1_2->unk_0e | 0x10);
        }
        if ((((Unk1 *) &data_02143cc0)->unk_f4e == 0xA) || (((Unk1 *) &data_02143cc0)->unk_f4e == 7)) {
            temp_r0 = arg0->unk_09;
            switch (temp_r0) {                      /* switch 1; irregular */
                case 0:                                 /* switch 1 */
                    temp_r2         = (Unk4 *) ((u8 *) arg0 + 0x17C);
                    temp_r2->unk_06 = (s16) (temp_r2->unk_06 | 1);
                    temp_r2->unk_06 = (s16) (temp_r2->unk_06 | 0x10);
                    temp_r2->unk_06 = (s16) (temp_r2->unk_06 | 0x80);
                    func_02018708(9);
                    func_02018708(0xA);
                    func_02018708(0xE);
                    break;
                case 1:                                 /* switch 1 */
                    temp_r2_2         = (Unk5 *) ((u8 *) arg0 + 0x17C);
                    temp_r2_2->unk_06 = (s16) (temp_r2_2->unk_06 | 0x10);
                    temp_r2_2->unk_06 = (s16) (temp_r2_2->unk_06 | 0x40);
                    func_02018708(0xA);
                    func_02018708(0xD);
                    break;
                case 17:                                /* switch 1 */
                    temp_r2_3         = (Unk6 *) ((u8 *) arg0 + 0x17C);
                    temp_r2_3->unk_06 = (s16) (temp_r2_3->unk_06 | 1);
                    temp_r2_3->unk_06 = (s16) (temp_r2_3->unk_06 | 0x20);
                    temp_r2_3->unk_06 = (s16) (temp_r2_3->unk_06 | 0x40);
                    func_02018708(9);
                    func_02018708(0xB);
                    func_02018708(0xD);
                    break;
            }
        }
        if (((arg0->unk_96 & 7) == 4) && (func_01ffd2c4(&data_02144c34, 0x400) == 0)) {
            arg0->unk_92 = 1U;
        }
        if (((((Unk1 *) &data_02143cc0)->unk_f4e == 0xA) || (((Unk1 *) &data_02143cc0)->unk_f4e == 7)) &&
            (func_01ffd2c4(&data_02144c34, 0x400) == 0)) {
            func_0205597c(0x13);
            arg0->unk_92 = 0U;
        } else {
            func_0205597c(7);
        }
        temp_r1_3 = arg0->unk_0a;
        if ((temp_r1_3 & 2) || (arg0->unk_188 & 0x80) || (temp_r1_3 == 5)) {
            arg0->unk_92 = 2U;
        }
        temp_r2_4         = (Unk7 *) ((u8 *) arg0 + 0x17C);
        temp_r2_4->unk_0e = (u8) (temp_r2_4->unk_0e & ~4);
        func_020b3864(arg0);
    }
    temp_r0_2 = arg0->unk_92;
    switch (temp_r0_2) {                            /* switch 2 */
        case 0:                                         /* switch 2 */
            arg0->unk_a1 = 8;
            arg0->unk_a6 = 0x14;
            if ((arg0->unk_04 == 0x13) && ((func_02018870(arg0, 0xC) != 0) || (func_02018870(arg0, 0x15) != 0))) {
                func_020189a4(0, arg0);
            }
            if (arg0->unk_04 == 7) {
                if (func_02018870(arg0, 0x12) != 0) {
                    if ((data_0213ad98 == 0x203) && (((Unk8 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                        func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
                    } else {
                        func_020189a4(1, arg0);
                    }
                }
                if (func_02018870(arg0, 0x28) != 0) {
                    func_020189a4(0, arg0);
                }
            }
            func_0201923c(arg0);
            func_01ffd504(0);
            return;
        case 1:                                         /* switch 2 */
            arg0->unk_a1 = 0xA;
            arg0->unk_a6 = 0x14;
            if ((arg0->unk_04 == 0x13) && ((func_02018870(arg0, 0xC) != 0) || (func_02018870(arg0, 0x15) != 0))) {
                func_020189a4(0, arg0);
            }
            if (arg0->unk_04 == 7) {
                if (func_02018870(arg0, 0x12) != 0) {
                    if ((data_0213ad98 == 0x203) && (((Unk8 *) &data_0213bdcc)->unk_48 & 0x20000)) {
                        func_020b818c(0xCE, (u8 *) arg0 + 0x30, 0);
                    } else {
                        func_020189a4(1, arg0);
                    }
                }
                if (func_02018870(arg0, 0x28) != 0) {
                    func_020189a4(0, arg0);
                }
            }
            if ((u32) arg0->unk_a2 < 5U) {
                arg0->unk_a6 = (s16) (arg0->unk_a6 + 0x5A);
            }
            func_0201923c(arg0);
            return;
        case 2:                                         /* switch 2 */
            arg0->unk_a1 = 0x10;
            func_0205597c(0xC);
            func_0201923c(arg0);
            return;
        case 3:                                         /* switch 2 */
            func_02019f68(arg0);
            return;
    }
}
