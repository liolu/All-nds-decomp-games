/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    s8 unk_00;
    u8 unk_01[0xf];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0xa];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_01ffb948(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */

void func_02017a94(Unk1 *arg0) {
    ((Obj *) &data_027e0054)->unk_00  = (s32) arg0->unk_20;
    ((Obj *) &data_027e0054)->unk_04  = (s32) arg0->unk_22;
    ((Obj *) &data_027e0054)->unk_08  = (s32) arg0->unk_24;
    ((Unk2 *) &data_027e0028)->unk_00 = 0;
    ((Unk2 *) &data_027e0028)->unk_02 = 0;
    ((Unk2 *) &data_027e0028)->unk_04 = 0;
    if (func_01ffb948(&data_027e0054, &data_027e0028, 4) != 0) {
        arg0->unk_10 = 0;
        arg0->unk_12 = 0;
        arg0->unk_14 = 0;
        arg0->unk_00 = 1;
    }
}
