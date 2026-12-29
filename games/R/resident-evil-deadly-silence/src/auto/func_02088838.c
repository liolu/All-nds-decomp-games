/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk6;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk5;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk4;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk3;

typedef struct {
    u8 unk_00[0x59c];
    s32 unk_59c;
} Unk2;

typedef struct {
    u8 unk_00[0x541];
    s8 unk_541;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01;
    s8 unk_02;
    u8 unk_03;
    s8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09[0x3];
    s8 unk_0c;
    u8 unk_0d;
    s8 unk_0e;
    u8 unk_0f[0x2];
    s8 unk_11;
    s8 unk_12;
    u8 unk_13[0x5];
    s32 unk_18;
    u8 unk_1c[0x5];
    u8 unk_21;
    u8 unk_22[0x2a];
    u16 unk_4c;
    s16 unk_4e;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s16 unk_60;
    s8 unk_62;
    u8 unk_63;
    void *unk_64;
} Obj;

s32 func_02094cb0(u8);                              /* extern */
M2C_UNK func_02094d0c(u8);                          /* extern */
void *func_020f3244(M2C_UNK *, s32);                /* extern */
M2C_UNK func_021061d8(void *, M2C_UNK, s32);        /* extern */
extern M2C_UNK data_021375ac;
extern M2C_UNK data_0213ad48;

s32 func_02088838(void) {
    Unk2 *temp_r0;

    temp_r0 = (Unk2 *) func_020f3244((s32 *) data_0213b3ac, 0x2CDC);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_021061d8(temp_r0, 0, 0x2CDC);
    ((Obj *) &data_021375ac)->unk_08                          = 0U;
    ((Obj *) &data_021375ac)->unk_07                          = (u8) ((Obj *) &data_021375ac)->unk_08;
    ((Unk1 *) &data_02147cc0)->unk_541                        = 1;
    ((Obj *) &data_021375ac)->unk_64                          = temp_r0;
    ((Obj *) &data_021375ac)->unk_06                          = (u8) ((Obj *) &data_021375ac)->unk_07;
    ((Obj *) &data_021375ac)->unk_00                          = 1;
    ((Obj *) &data_021375ac)->unk_04                          = 1;
    ((Obj *) &data_021375ac)->unk_02                          = 0;
    ((Obj *) &data_021375ac)->unk_0e                          = 0;
    ((Obj *) &data_021375ac)->unk_05                          = (u8) ((Obj *) &data_021375ac)->unk_06;
    ((Obj *) &data_021375ac)->unk_0c                          = 0;
    ((Obj *) &data_021375ac)->unk_11                          = 0;
    ((Obj *) &data_021375ac)->unk_18                          = 0;
    ((Obj *) &data_021375ac)->unk_12                          = 0;
    temp_r0->unk_59c                                          = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s32 *, 0x5A0) = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s32 *, 0x5A4) = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s32 *, 0x5A8) = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s8 *, 0x5AC)  = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s8 *, 0x5AE)  = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s8 *, 0x5AD)  = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s8 *, 0x5AF)  = 0;
    M2C_FIELD(((Obj *) &data_021375ac)->unk_64, s8 *, 0x5B0)  = 0;
    ((Obj *) &data_021375ac)->unk_4c                          = (u16) ((Unk3 *) &data_02143cc0)->unk_f4d;
    ((Obj *) &data_021375ac)->unk_4e                          = (s16) ((Unk4 *) &data_02144bc0)->unk_d8;
    ((Obj *) &data_021375ac)->unk_50                          = 0;
    ((Obj *) &data_021375ac)->unk_54                          = 0;
    ((Obj *) &data_021375ac)->unk_5c                          = 0;
    ((Obj *) &data_021375ac)->unk_62                          = 0;
    ((Obj *) &data_021375ac)->unk_60                          = 0;
    if (((Unk5 *) &data_0213ad48)->unk_04 != 1) {
        ((Obj *) &data_021375ac)->unk_58 = 0;
    } else {
        ((Obj *) &data_021375ac)->unk_58 = func_02094cb0(((Obj *) &data_021375ac)->unk_21);
        func_02094d0c(((Obj *) &data_021375ac)->unk_21);
    }
    if ((u32) ((Obj *) &data_021375ac)->unk_4c >= 9U) {
        ((Obj *) &data_021375ac)->unk_4c = 0U;
    }
    if (((Unk6 *) &data_0213bdcc)->unk_48 & 0x10000000) {
        ((Obj *) &data_021375ac)->unk_62 = 1;
        if (((Obj *) &data_021375ac)->unk_4c == 0) {
            ((Obj *) &data_021375ac)->unk_60 = 0x14;
        } else {
            ((Obj *) &data_021375ac)->unk_60 = 0x3C;
        }
    }
    return 1;
}
