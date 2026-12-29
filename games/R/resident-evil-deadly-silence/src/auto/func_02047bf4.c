/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0211cc1a;
extern s32 data_0211cc1c;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

extern M2C_UNK data_0211cc18;
extern M2C_UNK data_02137380;

void func_02047bf4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4                          = arg0 * 6;
    ((Obj *) &data_02137380)->unk_08 = (s16) arg0;
    ((Obj *) &data_02137380)->unk_04 = 0;
    ((Obj *) &data_02137380)->unk_06 = (s16) arg1;
    ((Obj *) &data_02137380)->unk_0a =
        (s16) ((s32) (*(s16 *) ((s8 *) &data_0211cc18 + temp_r4) - ((Obj *) &data_02137380)->unk_10) / arg1);
    ((Obj *) &data_02137380)->unk_0c =
        (s16) ((s32) (*(s16 *) ((s8 *) &data_0211cc1a + temp_r4) - ((Obj *) &data_02137380)->unk_14) / arg1);
    ((Obj *) &data_02137380)->unk_0e =
        (s16) ((s32) (*(s16 *) ((s8 *) &data_0211cc1c + temp_r4) - ((Obj *) &data_02137380)->unk_18) / arg1);
}
