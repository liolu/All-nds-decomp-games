/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x17c];
    s8 unk_17c;
} Unk7;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk6;

typedef struct {
    u8 unk_00[0x17c];
    s8 unk_17c;
} Unk5;

typedef struct {
    u8 unk_00[0x17c];
    s8 unk_17c;
} Unk4;

typedef struct {
    u8 unk_00[0x17c];
    s8 unk_17c;
} Unk3;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x17c];
    s8 unk_17c;
    u8 unk_17d[0x5];
    s16 unk_182;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    void *unk_9c;
} Obj;

M2C_UNK func_020b8110();            /* extern */

void func_0204b4c0(Obj *arg0) {
    Unk4 *temp_ip;
    Unk7 *temp_r0;
    Unk1 *temp_r2;
    Unk6 *temp_r2_2;
    Unk2 *temp_r3;
    Unk3 *temp_r5;
    Unk5 *temp_r5_2;

    temp_r2 = (Unk1 *) (arg0->unk_9c);
    if ((u32) (u16) (temp_r2->unk_182 + 0x2D0) > 0x5A0U) {
        temp_r3 = (Unk2 *) ((u8 *) temp_r2 + 0x17C);
        temp_r3->unk_06 -= temp_r2->unk_17c;
        temp_r5          = (Unk3 *) (arg0->unk_9c);
        temp_r5->unk_17c = (s8) ((s8) temp_r5->unk_17c / 64);
        temp_ip          = (Unk4 *) (arg0->unk_9c);
        temp_ip->unk_17c *= -1;
        func_020b8110(0x94, 0);
    }
    temp_r5_2 = (Unk5 *) (arg0->unk_9c);
    if (((s8) temp_r5_2->unk_17c % 64) != 0) {
        temp_r5_2->unk_17c *= 2;
    }
    temp_r0   = (Unk7 *) (arg0->unk_9c);
    temp_r2_2 = (Unk6 *) ((u8 *) temp_r0 + 0x17C);
    temp_r2_2->unk_06 += temp_r0->unk_17c;
}
