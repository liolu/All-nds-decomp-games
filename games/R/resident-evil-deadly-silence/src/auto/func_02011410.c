/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
    u8 unk_10[0x8];
    s16 unk_18;
    u8 unk_1a[0xca];
    u8 unk_e4;
    u8 unk_e5[0x6];
    s8 unk_eb;
} Obj;

M2C_UNK func_020b8310(u8);                          /* extern */

void func_02011410(Unk2 *arg0, Obj *arg1) {
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r1 = arg1->unk_e4;
    if (((u32) temp_r1 > 7U) && ((u32) temp_r1 < 0x2DU)) {
        if ((u32) temp_r1 < 0xFU) {
            arg1->unk_18 = (s16) (arg1->unk_18 - 0xD);
            if ((s32) arg1->unk_18 < 0) {
                arg1->unk_18 = 0;
            }
        }
        arg1->unk_0e = (s16) (arg1->unk_0e + arg1->unk_18);
    }
    if (arg1->unk_e4 == 0x2D) {
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc31 + (((Unk1 *) data_0213ad2c)->unk_09 * 3))));
    }
    temp_r1_2    = arg1->unk_e4;
    arg1->unk_e4 = (u8) (temp_r1_2 - 1);
    if (temp_r1_2 == 0) {
        arg0->unk_05 = 2;
        if (((Unk1 *) data_0213ad2c)->unk_08 == 0) {
            arg1->unk_e4 = 0x41U;
        } else {
            arg1->unk_e4 = 0x2DU;
        }
        arg1->unk_eb = 2;
    }
}
