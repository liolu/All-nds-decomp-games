/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Obj;

void func_02076858(Obj *arg0) {
    arg0->unk_00 = (u8) (((Unk1 *) &data_0213ad98)->unk_00 + 1);
    switch ((s32) ((Unk1 *) &data_0213ad98)->unk_00) { /* irregular */
        case 5:
        case 6:
            arg0->unk_00 = (u8) (arg0->unk_00 - 5);
            break;
        case 15:
            arg0->unk_00 = (u8) (arg0->unk_00 - 0xF);
            break;
        case 16:
        case 17:
            arg0->unk_00 = (u8) (arg0->unk_00 - 0xD);
            break;
    }
    arg0->unk_01 = (u8) ((Unk1 *) &data_0213ad98)->unk_01;
    arg0->unk_02 = (u8) ((Unk1 *) &data_0213ad98)->unk_02;
}
