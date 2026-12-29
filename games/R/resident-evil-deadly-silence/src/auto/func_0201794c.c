/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4e];
    u8 unk_f4e;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    s8 unk_00;
    u8 unk_01[0x3];
    s8 unk_04;
    u8 unk_05;
    s8 unk_06;
    u8 unk_07;
    u8 unk_08[0x18];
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
M2C_UNK func_020ac168();                            /* extern */

void func_0201794c(Unk1 *arg0) {
    ((Obj *) &data_027e0054)->unk_00             = (s32) arg0->unk_20;
    ((Obj *) &data_027e0054)->unk_04             = (s32) arg0->unk_22;
    M2C_FIELD(&data_027e0054, volatile s32 *, 8) = (s32) M2C_FIELD(arg0, volatile s16 *, 0x24);
    M2C_FIELD(&data_027e0028, volatile s16 *, 0) = 0;
    ((Unk2 *) &data_027e0028)->unk_02            = 0;
    ((Unk2 *) &data_027e0028)->unk_04            = 0;
    if (func_01ffb948(&data_027e0054, &data_027e0028, 4) != 0) {
        arg0->unk_00                          = 1;
        arg0->unk_04                          = 2;
        arg0->unk_06                          = 1;
        M2C_FIELD(arg0, volatile s16 *, 0x10) = (s16) (M2C_FIELD(arg0, volatile s16 *, 0x10) * -1);
        if ((((Unk3 *) &data_02143cc0)->unk_f4e - 2) == arg0->unk_07) {
            ((Obj *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
            ((Obj *) &data_027e0054)->unk_04 = (s32) arg0->unk_22;
            ((Obj *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
            func_020ac168();
        }
    }
}
