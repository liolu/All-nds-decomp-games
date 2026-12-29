/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Unk5;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk4;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk3;

typedef struct {
    s32 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x7ac];
    void *unk_7ac;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

s32 func_01ffbdf4();
s32 func_01ffb5d4();

s32 func_020d9764(Unk4 *arg0) {
    s32 sp0[4];
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3_2;
    u8 temp_r1;
    Unk2 *temp_r3;

    ((Obj *) &data_027e0028)->unk_04 = 0;
    ((Obj *) &data_027e0028)->unk_02 = (s16) ((Obj *) &data_027e0028)->unk_04;
    ((Obj *) &data_027e0028)->unk_00 = (s16) ((Obj *) &data_027e0028)->unk_02;
    temp_r3                          = (Unk2 *) (M2C_FIELD(((Unk1 *) &data_0214bcc0)->unk_7ac, void **, 0x4C));
    temp_r1 = (u8) func_01ffbdf4((s32) arg0, &data_027e0028, (s32) (s16) temp_r3->unk_00, (s32) M2C_FIELD(temp_r3, s16 *, 2));
    ((Unk3 *) sp0)->unk_00 = arg0->unk_00 - ((Unk5 *) data_027e000c)->unk_30;
    ((Unk3 *) sp0)->unk_04 = arg0->unk_04 - ((Unk5 *) data_027e000c)->unk_34;
    temp_r3_2              = arg0->unk_08;
    temp_r2                = temp_r3_2 - ((Unk5 *) data_027e000c)->unk_38;
    ((Unk3 *) sp0)->unk_08 = temp_r2;
    temp_r0                = func_01ffb5d4(sp0, temp_r1, temp_r2, temp_r3_2);
    data_027e0020          = temp_r0;
    return (s32) (u8) temp_r0;
}
