/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbe];
    u16 unk_be;
    s32 unk_c0;
    s32 unk_c4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020f3978(s32, s32, s32, u16, s32);     /* extern */
M2C_UNK func_020f3b7c(s32, s32, u16, M2C_UNK);      /* extern */

void func_0200fb34(s32 arg0) {
    s32 temp_r1;
    Obj *temp_r4;

    temp_r1 = arg0 * 0xC;
    temp_r4 = (Obj *) ((M2C_UNK *) ((s8 *) &data_0211b958 + temp_r1));
    func_020f3978(*((M2C_UNK *) ((s8 *) &data_0211b958 + temp_r1)), temp_r4->unk_04, ((Unk1 *) &data_0213b2b4)->unk_c0,
                  ((Unk1 *) &data_0213b2b4)->unk_be, 1);
    func_020f3b7c(temp_r4->unk_08, ((Unk1 *) &data_0213b2b4)->unk_c4, ((Unk1 *) &data_0213b2b4)->unk_be, 1);
}
