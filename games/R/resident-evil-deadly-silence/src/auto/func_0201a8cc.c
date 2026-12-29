/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0xb5];
    u8 unk_c0;
} Unk4;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4d];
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
    u8 unk_aa[0xbf];
    u8 unk_169;
    u8 unk_16a;
    u8 unk_16b;
    u8 unk_16c[0xa];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0x4];
    s16 unk_17e;
} Obj;

void func_020189a4();
s16 func_01ffd2c4();              /* extern */
s32 func_02018870();                    /* extern */
M2C_UNK func_020188dc(); /* extern */
M2C_UNK func_0205597c();                     /* extern */

void func_0201a8cc(Obj *arg0) {
    s16 temp_r1_2;
    u8 temp_r1;
    Unk3 *temp_r2;

    temp_r1 = arg0->unk_93;
    switch (temp_r1) {
        default:
            break;
        case 0:
            arg0->unk_93 = 1U;
            arg0->unk_a2 = 0;
            arg0->unk_a3 = 0;
            arg0->unk_98 = 3;
            arg0->unk_a1 = 0xE;
            func_0205597c(9);
        /* fallthrough */
        case 1:
            func_020188dc((s32) arg0, 1, 0x400, 5);
            if (func_02018870((s32) arg0, 5) != 0) {
                arg0->unk_93 = 2U;
                arg0->unk_98 = 3;
                arg0->unk_a6 = 0x14;
                arg0->unk_a8 = 1;
            }
            break;
        case 2:
            if ((func_02018870((s32) arg0, 0xB) != 0) || (func_02018870((s32) arg0, 0x20) != 0)) {
                func_020189a4(2, (s32) arg0);
            }
            func_020188dc((s32) arg0, 1, 0x400, 5);
            ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_176;
            ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_178;
            ((Unk1 *) &data_027e0054)->unk_04 = 0;
            if (((((Unk2 *) &data_0213ad48)->unk_04 != 0) && (arg0->unk_169 & 1)) || (arg0->unk_16b == 2)) {
                arg0->unk_17e = func_01ffd2c4(&data_02144c34, 0x20);
            } else {
                arg0->unk_17e = func_01ffd2c4(&data_02144c34, 8);
            }
            arg0->unk_44 = (s16) (arg0->unk_44 + arg0->unk_17e);
            break;
        case 3:
            if ((func_02018870((s32) arg0, 0xB) != 0) || (func_02018870((s32) arg0, 0x20) != 0)) {
                func_020189a4(2, (s32) arg0);
            }
            func_020188dc((s32) arg0, 1, 0x400, 5);
            arg0->unk_44 = (s16) (arg0->unk_44 + arg0->unk_17e);
            temp_r1_2    = arg0->unk_a8;
            arg0->unk_a8 = (s16) (temp_r1_2 - 1);
            if (temp_r1_2 == 0) {
                temp_r2         = (Unk3 *) ((s32) arg0 + 0x17C);
                temp_r2->unk_01 = (u8) (temp_r2->unk_01 & ~0x80);
                arg0->unk_93    = 2U;
            }
            break;
    }
    if (((Unk4 *) data_027e000c)->unk_c0 & 8) {
        ((Unk4 *) data_027e000c)->unk_0a = (u8) (((Unk4 *) data_027e000c)->unk_0a + 1);
    }
}
