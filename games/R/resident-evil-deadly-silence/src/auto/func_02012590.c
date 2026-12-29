/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xe];
    s16 unk_12;
    u8 unk_14[0xd0];
    u8 unk_e4;
    u8 unk_e5;
    u8 unk_e6[0x5];
    s8 unk_eb;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020b8310(u8);                          /* extern */

void func_02012590(Unk2 *arg0, Obj *arg1) {
    u8 temp_r1;
    u8 temp_r1_2;

    if (arg1->unk_e4 == 0x7E) {
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc31 + (((Unk1 *) data_0213ad2c)->unk_09 * 3))));
    }
    if ((arg1->unk_e4 == 0x42) && (arg1->unk_e5 != 0)) {
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc31 + (((Unk1 *) data_0213ad2c)->unk_09 * 3))));
    }
    if (arg1->unk_e5 != 0) {
        temp_r1      = arg1->unk_e4;
        arg1->unk_e4 = (u8) (temp_r1 - 1);
        if (temp_r1 == 0) {
            arg0->unk_04 = 2;
            arg1->unk_eb = 2;
        }
        return;
    }
    if ((u32) arg1->unk_e4 < 0x7EU) {
        arg1->unk_00 = (s32) (arg1->unk_00 - arg1->unk_12);
    }
    if (arg1->unk_e4 == 0xF) {
        func_0206fcf8(0, 1, 1, 0x100);
    }
    temp_r1_2    = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r1_2 - 1);
    if (temp_r1_2 == 0) {
        arg0->unk_04 = 2;
        arg1->unk_eb = 2;
    }
}
