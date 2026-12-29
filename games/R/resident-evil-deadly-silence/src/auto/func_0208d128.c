/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0xe4];
    u8 unk_17a;
    u8 unk_17b[0x1a9];
    s8 unk_324;
    u8 unk_325[0x53];
    s16 unk_378;
} Obj;

M2C_UNK func_0208850c();                            /* extern */

void func_0208d128(Obj *arg0) {
    if (arg0->unk_17a == 0) {
        arg0->unk_94 = (s16) ((Unk1 *) &data_02144bc0)->unk_d8;
        if ((((Unk2 *) &data_0213ad48)->unk_04 != 0) && ((s32) arg0->unk_94 < 0)) {
            arg0->unk_324 = 2;
            arg0->unk_378 = 0;
            func_0208850c();
        }
    }
}
