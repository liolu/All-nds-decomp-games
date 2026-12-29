/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020abeb4(void) {
    switch ((s32) ((Obj *) &data_0213ad98)->unk_01) { /* irregular */
        case 0:
            return 0x67;
        case 6:
            return 0x3F;
        case 5:
            return 0x67;
        case 13:
            return 0x6E;
        default:
            return 1;
    }
}
