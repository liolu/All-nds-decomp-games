/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
    u8 unk_0e[0xd6];
    u8 unk_e4;
    u8 unk_e5[0x6];
    s8 unk_eb;
} Obj;

M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b8310(u8);                          /* extern */

void func_02012a70(Unk1 *arg0, Obj *arg1) {
    arg1->unk_0c = (s16) (arg1->unk_0c - 0xA0);
    arg1->unk_e4 = (u8) (arg1->unk_e4 - 1);
    if (arg1->unk_e4 == 0) {
        arg1->unk_e4 = 0x28U;
        arg0->unk_05 = 2;
        func_020b8310(*((u8 *) ((s8 *) &data_0211bc31 + (((Unk2 *) data_0213ad2c)->unk_09 * 3))));
        if (((Unk2 *) data_0213ad2c)->unk_09 == 0xC) {
            arg0->unk_05 = 4;
            arg1->unk_e4 = 0xFU;
        }
        if (((Unk2 *) data_0213ad2c)->unk_08 == 5) {
            func_02092dd4(0x5A, 0xFF);
        }
        arg1->unk_eb = 2;
    }
}
