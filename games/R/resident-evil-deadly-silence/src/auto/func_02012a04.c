/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
    u8 unk_10[0x2];
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0xce];
    u8 unk_e4;
} Obj;

void func_02012a04(Unk2 *arg0, Obj *arg1) {
    arg1->unk_0e = (s16) (arg1->unk_0e - 0x1E);
    arg1->unk_e4 = (u8) (arg1->unk_e4 - 1);
    if (arg1->unk_e4 != 0) {
        return;
    }
    arg1->unk_12 = 0x12C;
    arg1->unk_14 = 0x104;
    if (((Unk1 *) data_0213ad2c)->unk_08 == 5) {
        arg1->unk_e4 = 0x78U;
        arg0->unk_05 = 7;
        return;
    }
    arg1->unk_e4 = 0x32U;
    arg0->unk_05 = 3;
}
