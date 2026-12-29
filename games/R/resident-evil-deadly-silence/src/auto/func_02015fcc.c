/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xde];
    s16 unk_de;
} Unk5;

typedef struct {
    u8 unk_00[0x1d4];
    u8 unk_1d4;
} Unk4;

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
    u8 unk_f4d[0x2b];
    s32 unk_f78;
} Unk3;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    u8 unk_06;
    u8 unk_07[0xb];
    s16 unk_12;
    u8 unk_14[0xc];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26[0x66];
    s32 unk_8c;
    s32 unk_90;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

s32 func_01ffb948(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
s32 func_02001404(u8);                              /* extern */
M2C_UNK func_02014fe4(void *, M2C_UNK);             /* extern */

void func_02015fcc(Unk2 *arg0) {
    s32 temp_r3;
    u8 temp_r1;
    u8 temp_r4;

    ((Obj *) &data_027e0028)->unk_00  = 0;
    ((Obj *) &data_027e0028)->unk_02  = 0;
    ((Obj *) &data_027e0028)->unk_04  = 0;
    ((Unk1 *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
    ((Unk1 *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
    ((Unk1 *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
    if ((s32) (arg0->unk_22 + arg0->unk_12) > (s32) ((Unk3 *) &data_02143cc0)->unk_f78) {
        func_02014fe4(arg0, 1);
        ((Unk4 *) &data_0213bb18)->unk_1d4 = (u8) (((Unk4 *) &data_0213bb18)->unk_1d4 & ~8);
        return;
    }
    temp_r4                            = ((Unk3 *) &data_02143cc0)->unk_f4c;
    ((Unk3 *) &data_02143cc0)->unk_f4c = (u8) (temp_r4 & 0x1F);
    temp_r3                            = arg0->unk_22 + arg0->unk_12;
    if (temp_r3 > (s32) (((Unk5 *) &data_02144bc0)->unk_de - 0xAF0)) {
        if (temp_r3 > (s32) (((Unk5 *) &data_02144bc0)->unk_de - 0x1F4)) {
            ((Unk3 *) &data_02143cc0)->unk_f4c = (u8) (((Unk3 *) &data_02143cc0)->unk_f4c | 0x20);
        } else {
            ((Unk3 *) &data_02143cc0)->unk_f4c = (u8) (((Unk3 *) &data_02143cc0)->unk_f4c | 0x40);
        }
    } else {
        ((Unk3 *) &data_02143cc0)->unk_f4c = (u8) (((Unk3 *) &data_02143cc0)->unk_f4c | 0x80);
    }
    if (func_01ffb948(&data_027e0054, &data_027e0028, 4) == 1) {
        ((Unk3 *) &data_02143cc0)->unk_f4c = temp_r4;
        func_02014fe4(arg0, 1);
        ((Unk4 *) &data_0213bb18)->unk_1d4 = (u8) (((Unk4 *) &data_0213bb18)->unk_1d4 & ~8);
        return;
    }
    if (func_02001404(arg0->unk_05) != 0) {
        ((Unk3 *) &data_02143cc0)->unk_f4c = temp_r4;
        func_02014fe4(arg0, 0);
        return;
    }
    ((Unk3 *) &data_02143cc0)->unk_f4c = temp_r4;
    temp_r1                            = arg0->unk_06;
    arg0->unk_06                       = (u8) (temp_r1 + 1);
    if ((u32) temp_r1 > 8U) {
        arg0->unk_90 = (s32) arg0->unk_8c;
    }
}
