#include "m2c.h"

typedef struct {
    u8 unk_00[0x46];
    s16 unk_46;
    u8 unk_48[0x48];
    s16 unk_90;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x48];
    s16 unk_8e;
} Unk2;

typedef struct {
    u8 unk_00[0x42];
    s16 unk_42;
    u8 unk_44[0x48];
    s16 unk_8c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

s32 func_02058c74(Obj *arg0) {
    Unk1 *temp_r3;
    Unk2 *temp_r3_2;
    Unk3 *temp_r3_3;

    temp_r3           = (Unk1 *) (arg0->unk_04);
    temp_r3->unk_42   = (s16) (temp_r3->unk_42 + temp_r3->unk_8c);
    temp_r3_2         = (Unk2 *) (arg0->unk_04);
    temp_r3_2->unk_44 = (s16) (temp_r3_2->unk_44 + temp_r3_2->unk_8e);
    temp_r3_3         = (Unk3 *) (arg0->unk_04);
    temp_r3_3->unk_46 = (s16) (temp_r3_3->unk_46 + temp_r3_3->unk_90);
    return 1;
}
