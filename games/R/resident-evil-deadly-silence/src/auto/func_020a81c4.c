/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_02121aa0;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk2;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x29];
    s32 unk_34;
    u8 unk_38[0x133];
    u8 unk_16b;
} Obj;

s32 func_01ff9190();
s32 func_020ad9a8();                                /* extern */
extern u16 data_0213ad98;
extern M2C_UNK data_0213bdcc;
extern s32 data_027e000c;

void func_020a81c4(Obj *arg0) {
    s32 temp_r4;
    Unk1 *temp_r1;
    s16 var_r3;
    s16 var_r2;

    temp_r4 =
        (s32) (0.0f - ((5.5f * (f32) (M2C_FIELD((void *) func_01ff9190(data_027e000c, 4), s32 *, 0x50) * 0x12)) / 4096.0f));
    temp_r1 = (Unk1 *) ((func_020ad9a8() * 0xC) + (s32) &data_02121aa0);
    if (((u32) arg0->unk_0a < 6U) && (arg0->unk_0a != 3)) {
        var_r3 = temp_r1->unk_04;
        var_r2 = temp_r1->unk_06;
    } else if (arg0->unk_0a != 6) {
        var_r3 = temp_r1->unk_00;
        var_r2 = temp_r1->unk_02;
    } else {
        var_r3 = temp_r1->unk_08;
        var_r2 = temp_r1->unk_0a;
    }
    arg0->unk_08 &= 0x1F;
    if (arg0->unk_0a == 0xA) {
        arg0->unk_08 |= 0x40;
        return;
    }
    if ((s32) var_r3 > temp_r4) {
        arg0->unk_08 |= 0x80;
    } else if ((s32) var_r2 < temp_r4) {
        arg0->unk_08 |= 0x20;
    } else {
        arg0->unk_08 |= 0x40;
    }
    if ((((Unk2 *) &data_0213bdcc)->unk_48 & 0x20000) && (data_0213ad98 == 0xD03) && (arg0->unk_16b & 0x80) &&
        ((s32) arg0->unk_34 > 0)) {
        arg0->unk_08 = (u8) ((arg0->unk_08 & 0x1F) | 0x40);
        return;
    }
    if ((s32) arg0->unk_34 > 0) {
        if (arg0->unk_08 & 0x60) {
            arg0->unk_08 &= 0x1F;
        }
    }
    if ((s32) arg0->unk_34 < 0) {
        if (arg0->unk_08 & 0xC0) {
            arg0->unk_08 &= 0x1F;
        }
    }
}
