/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_02122024;
extern s32 data_0211daac;
extern s32 data_0211da7c;

typedef struct {
    u8 unk_00[0xf];
    s8 unk_0f;
} Unk4;

typedef struct {
    u8 unk_00[0xf84];
    s32 unk_f84;
    s32 unk_f88;
    s32 unk_f8c;
    void *unk_f90;
} Unk3;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0xe3];
    u8 unk_e3;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

s32 func_02070088(M2C_UNK *, M2C_UNK, u8, M2C_UNK); /* extern */
s32 func_020ad87c();                                /* extern */
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213afec;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144cc0;
extern M2C_UNK data_0214ccc0;
extern void *data_027e000c;

void func_02072dc8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u8 temp_r1;
    u8 var_r2;

    temp_r0 = func_020ad87c();
    temp_r1 = ((Obj *) data_027e000c)->unk_09 & 0xF;
    if (((Unk1 *) &data_02144cc0)->unk_e3 & 1) {
        var_r2 = *(s8 *) (temp_r1 + ((temp_r0 * 9) + (s32) &data_02122024));
    } else if (((Unk2 *) &data_0213ad48)->unk_09 == 1) {
        var_r2 = *(s8 *) (temp_r1 + ((temp_r0 * 0xF) + (s32) &data_0211daac));
    } else {
        var_r2 = *(s8 *) (temp_r1 + ((temp_r0 * 0xF) + (s32) &data_0211da7c));
    }
    ((Unk3 *) &data_0214ccc0)->unk_f84 = func_02070088(&data_0213afec, 0, var_r2, 1);
    ((Unk3 *) &data_0214ccc0)->unk_f88 = arg0;
    ((Unk3 *) &data_0214ccc0)->unk_f8c = arg1;
    ((Unk3 *) &data_0214ccc0)->unk_f90 = (void *) data_027e000c;
    ((Unk4 *) &data_02143cc0)->unk_0f  = 4;
}