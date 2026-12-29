/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
    u8 unk_07[0x19];
    s16 unk_20;
    u8 unk_22[0x2];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
} Obj;

s32 func_02001404(M2C_UNK);                         /* extern */
M2C_UNK func_02015ce0(void *);                      /* extern */
M2C_UNK func_02016b08(void *);                      /* extern */

void func_020163a0(Unk1 *arg0) {
    u8 temp_r4;

    temp_r4                           = ((Obj *) &data_02143cc0)->unk_f4c;
    ((Obj *) &data_02143cc0)->unk_f4c = (u8) arg0->unk_06;
    ((Unk2 *) &data_027e0054)->unk_00 = (s32) arg0->unk_20;
    ((Unk2 *) &data_027e0054)->unk_08 = (s32) arg0->unk_24;
    if (func_02001404(6) != 0) {
        func_02016b08(arg0);
        func_02015ce0(arg0);
    }
    ((Obj *) &data_02143cc0)->unk_f4c = temp_r4;
}
