/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
} Unk3;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0x19];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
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
M2C_UNK func_02015ce0(void *);                      /* extern */
M2C_UNK func_02016b08(void *);                      /* extern */

void func_02016838(Unk2 *arg0) {
    u8 temp_r4;

    ((Obj *) &data_027e0028)->unk_00   = 0;
    ((Obj *) &data_027e0028)->unk_02   = 0;
    ((Obj *) &data_027e0028)->unk_04   = 0;
    ((Unk1 *) &data_027e0054)->unk_00  = (s32) arg0->unk_20;
    temp_r4                            = ((Unk3 *) &data_02143cc0)->unk_f4c;
    ((Unk1 *) &data_027e0054)->unk_04  = (s32) arg0->unk_22;
    ((Unk1 *) &data_027e0054)->unk_08  = (s32) arg0->unk_24;
    ((Unk3 *) &data_02143cc0)->unk_f4c = (u8) arg0->unk_06;
    if ((func_01ffb948(&data_027e0054, &data_027e0028, 4) != 0) && (arg0->unk_06 == 0x21)) {
        func_02016b08(arg0);
        func_02015ce0(arg0);
        ((Unk3 *) &data_02143cc0)->unk_f4c = temp_r4;
        return;
    }
    if (func_01ffb948(&data_027e0054, &data_027e0028, 4) == 1) {
        func_02016b08(arg0);
        func_02015ce0(arg0);
    }
    ((Unk3 *) &data_02143cc0)->unk_f4c = temp_r4;
}
