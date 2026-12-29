/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
    s8 unk_02;
    s8 unk_03;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x65];
    u8 unk_65;
} Obj;

M2C_UNK func_020062ac();                    /* extern */
s32 func_020d88f8();                                /* extern */

void func_02098294(void) {
    s32 sp0[4];
    u8 temp_r4;

    temp_r4                = ((Obj *) &data_0213b890)->unk_65;
    ((Unk1 *) sp0)->unk_02 = 0;
    ((Unk1 *) sp0)->unk_04 = 0;
    ((Unk1 *) sp0)->unk_03 = 0xF;
    ((Unk1 *) sp0)->unk_06 = 0xF0;
    ((Unk1 *) sp0)->unk_08 = 0;
    ((Unk1 *) sp0)->unk_00 = func_020d88f8() + 1;
    func_020062ac(temp_r4, sp0);
}
