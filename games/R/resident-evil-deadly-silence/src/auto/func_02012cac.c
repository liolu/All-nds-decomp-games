/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    u8 unk_14[0x2];
    s16 unk_16;
    u8 unk_18[0xcc];
    u8 unk_e4;
} Unk2;

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Obj;

M2C_UNK func_02010fcc();                      /* extern */

void func_02012cac(Unk1 *arg0, Unk2 *arg1) {
    if (((Obj *) data_0213ad2c)->unk_08 == 1) {
        arg0->unk_05 = 0;
        arg1->unk_00 = 0x190000;
        arg1->unk_04 = 0x30000;
        arg1->unk_10 = -0x1800;
        arg1->unk_e4 = 0xA0;
        arg1->unk_12 = 0x5733;
        arg1->unk_16 = -1;
    } else {
        arg0->unk_05 = 2;
        arg1->unk_00 = 0x140000;
        arg1->unk_04 = 0x110000;
        arg1->unk_10 = 0;
        arg1->unk_e4 = 0x32;
        arg1->unk_12 = 0x5733;
        arg1->unk_16 = -1;
    }
    arg1->unk_08 = 0;
    arg1->unk_0c = 0;
    arg1->unk_0e = 0;
    func_02010fcc(arg1);
}
