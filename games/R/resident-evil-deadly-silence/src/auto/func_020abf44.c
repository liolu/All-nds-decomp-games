/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020abf44(void) {
    switch ((s32) ((Obj *) &data_0213ad98)->unk_01) { /* irregular */
        case 2:
            return 0x34;
        case 5:
            return 0x36;
        case 10:
            return 0x3A;
        case 15:
            return 0x3F;
        case 21:
            return 0x43;
        case 22:
            return 0x3F;
        case 23:
            return 0x67;
        default:
            return 1;
    }
}
