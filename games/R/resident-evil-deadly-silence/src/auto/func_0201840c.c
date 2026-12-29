/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x15e];
    u8 unk_169;
    u8 unk_16a[0x2e];
    s8 unk_198;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_0201840c(Unk1 *arg0) {
    u8 temp_r1;
    u8 temp_r2;

    if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        arg0->unk_198 = 4;
        temp_r2       = arg0->unk_169;
        if (!(temp_r2 & 1) && !(temp_r2 & 2) && !(temp_r2 & 4)) {
            return;
        }
        arg0->unk_198 = 7;
        return;
    }
    temp_r1 = arg0->unk_09;
    switch ((s32) temp_r1) {                        /* irregular */
        case 1:
            arg0->unk_198 = 6;
            break;
        case 22:
            arg0->unk_198 = 7;
            break;
        case 17:
        case 0:
            arg0->unk_198 = 5;
            break;
    }
    if ((arg0->unk_0a & 0xF) == 0xE) {
        arg0->unk_198 = 7;
    }
}
