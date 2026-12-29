/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x5];
    u8 unk_09;
    u8 unk_0a[0x3a];
    s16 unk_44;
    u8 unk_46[0x5c];
    u8 unk_a2;
} Obj;

M2C_UNK func_020ac214();                     /* extern */
s32 func_020adcf8();                /* extern */
M2C_UNK func_020b8164();            /* extern */
typedef struct {
    s32 x;
    s32 p;
    u16 *q;
} An;

s32 func_020a67c0(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    Unk1 *temp_r6;
    s32 var_r5;
    s32 temp_r4;
    u8 temp_r4_2;
    An *temp_r2;

    temp_r4 = arg0->unk_09;
    temp_r6 = (Unk1 *) (data_021219fc[temp_r4]);
    temp_r2 = M2C_FIELD(arg0->unk_00, void **, 0x10);
    temp_r2->x += data_021219b0[temp_r4];
    temp_r1 = temp_r2->q[2] << 0xC;
    if (temp_r1 <= (s32) temp_r2->x) {
        temp_r2->x = temp_r1;
    }
    temp_r4_2    = arg0->unk_a2 + 1;
    temp_r0      = func_020adcf8(0, 0x400);
    arg0->unk_a2 = temp_r4_2;
    var_r5       = temp_r0;
    if (((u32) temp_r6->unk_00 <= (u32) temp_r4_2) && ((u32) temp_r4_2 <= (u32) temp_r6->unk_01)) {
        arg0->unk_44 = (s16) ((arg0->unk_44 + temp_r6->unk_02) & 0xFFF);
    } else if ((temp_r6->unk_01 + 1) == temp_r4_2) {
        arg0->unk_44 = (s16) ((arg0->unk_44 + temp_r6->unk_03) & 0xFFF);
    }
    if ((temp_r6->unk_05 == temp_r4_2) || (temp_r6->unk_06 == temp_r4_2)) {
        if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x80) {
            func_020b8164(0x31, 0);
        } else {
            func_020ac214(0);
        }
    }
    if (((u32) temp_r6->unk_04 <= (u32) temp_r4_2) && (((Unk3 *) &data_0213ad98)->unk_20 != 0)) {
        var_r5 = 1;
    }
    return var_r5;
}
