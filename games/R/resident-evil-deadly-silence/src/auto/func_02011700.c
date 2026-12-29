/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xc];
    s16 unk_10;
    u8 unk_12[0x2];
    s16 unk_14;
    u8 unk_16[0xce];
    u8 unk_e4;
} Obj;

M2C_UNK func_020b8310(u8);                          /* extern */

void func_02011700(Unk2 *arg0, Obj *arg1) {
    u8 temp_r1;

    if ((u32) arg1->unk_e4 <= 0xAU) {
        arg1->unk_10 = (s16) (arg1->unk_10 + 0x160);
    }
    arg1->unk_00 = (s32) (arg1->unk_00 + 0x7CCD);
    temp_r1      = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r1 - 1);
    if (temp_r1 == 0) {
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc31 + (((Unk1 *) data_0213ad2c)->unk_09 * 3))));
        arg1->unk_e4 = 0x78U;
        arg1->unk_14 = 0xA;
        arg0->unk_05 = 3;
    }
}
