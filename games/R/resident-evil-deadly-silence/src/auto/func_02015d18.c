/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
} Unk4;

typedef struct {
    u8 unk_00[0x1d4];
    u8 unk_1d4;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0x19];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26;
    u8 unk_27;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Obj;

s32 func_01ffb948(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
s32 func_02001404(M2C_UNK);                         /* extern */
M2C_UNK func_02014e98(void *);                      /* extern */
M2C_UNK func_02016b08();                            /* extern */
M2C_UNK func_02017f68(M2C_UNK, u8, u8, u8, s32);    /* extern */
M2C_UNK func_020b81b8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */

void func_02015d18(Unk1 *arg0) {
    s16 temp_r1;
    s16 temp_r1_2;
    u8 temp_r4;

    func_02016b08();
    ((Obj *) &data_027e0028)->unk_00  = 0;
    ((Obj *) &data_027e0028)->unk_02  = 0;
    ((Obj *) &data_027e0028)->unk_04  = 0;
    temp_r1                           = arg0->unk_20;
    ((Unk2 *) &data_027e0054)->unk_00 = (s32) temp_r1;
    ((Unk2 *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
    temp_r1_2                         = arg0->unk_24;
    ((Unk2 *) &data_027e0054)->unk_08 = (s32) temp_r1_2;
    if ((temp_r1 & 0x80000000) || (temp_r1_2 & 0x80000000)) {
        func_02017f68(7, arg0->unk_26, arg0->unk_27, arg0->unk_06, 0);
        ((Unk3 *) &data_0213bb18)->unk_1d4 = (u8) (((Unk3 *) &data_0213bb18)->unk_1d4 & ~8);
    }
    if (func_01ffb948(&data_027e0054, &data_027e0028, 4) == 1) {
        ((Unk2 *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
        ((Unk2 *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
        ((Unk2 *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
        func_02014e98(arg0);
        ((Unk3 *) &data_0213bb18)->unk_1d4 = (u8) (((Unk3 *) &data_0213bb18)->unk_1d4 & ~8);
        return;
    }
    temp_r4                            = ((Unk4 *) &data_02143cc0)->unk_f4c;
    ((Unk4 *) &data_02143cc0)->unk_f4c = (u8) (temp_r4 & 0x1F);
    ((Unk4 *) &data_02143cc0)->unk_f4c = (u8) (((Unk4 *) &data_02143cc0)->unk_f4c | 0x40);
    if (func_02001404(0xA) == 0) {
        ((Unk4 *) &data_02143cc0)->unk_f4c = temp_r4;
        return;
    }
    ((Unk4 *) &data_02143cc0)->unk_f4c = temp_r4;
    ((Unk2 *) &data_027e0054)->unk_00  = (s32) arg0->unk_20;
    ((Unk2 *) &data_027e0054)->unk_04  = (s32) arg0->unk_22;
    ((Unk2 *) &data_027e0054)->unk_08  = (s32) arg0->unk_24;
    func_020b81b8(0x1E, &data_027e0054, 0);
    func_020b81b8(0x1E, &data_027e0054, 0);
    func_02017f68(7, arg0->unk_26, arg0->unk_27, arg0->unk_06, 0);
}
