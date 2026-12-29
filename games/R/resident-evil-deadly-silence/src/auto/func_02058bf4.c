#include "m2c.h"

typedef struct {
    u8 unk_00[0x46];
    s16 unk_46;
    u8 unk_48[0x48];
    s16 unk_90;
} Unk6;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x48];
    s16 unk_8e;
} Unk5;

typedef struct {
    u8 unk_00[0x42];
    s16 unk_42;
    u8 unk_44[0x48];
    s16 unk_8c;
} Unk4;

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
    u8 unk_3c[0x10];
    s16 unk_4c;
} Unk3;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x12];
    s16 unk_4a;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x14];
    s16 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

s32 func_02058bf4(Obj *arg0) {
    Unk1 *temp_r3;
    Unk2 *temp_r3_2;
    Unk3 *temp_r3_3;
    Unk4 *temp_r3_4;
    Unk5 *temp_r3_5;
    Unk6 *temp_r3_6;

    temp_r3           = (Unk1 *) (arg0->unk_04);
    temp_r3->unk_30   = (s32) (temp_r3->unk_30 + temp_r3->unk_48);
    temp_r3_2         = (Unk2 *) (arg0->unk_04);
    temp_r3_2->unk_34 = (s32) (temp_r3_2->unk_34 + temp_r3_2->unk_4a);
    temp_r3_3         = (Unk3 *) (arg0->unk_04);
    temp_r3_3->unk_38 = (s32) (temp_r3_3->unk_38 + temp_r3_3->unk_4c);
    temp_r3_4         = (Unk4 *) (arg0->unk_04);
    temp_r3_4->unk_42 = (s16) (temp_r3_4->unk_42 + temp_r3_4->unk_8c);
    temp_r3_5         = (Unk5 *) (arg0->unk_04);
    temp_r3_5->unk_44 = (s16) (temp_r3_5->unk_44 + temp_r3_5->unk_8e);
    temp_r3_6         = (Unk6 *) (arg0->unk_04);
    temp_r3_6->unk_46 = (s16) (temp_r3_6->unk_46 + temp_r3_6->unk_90);
    return 1;
}
