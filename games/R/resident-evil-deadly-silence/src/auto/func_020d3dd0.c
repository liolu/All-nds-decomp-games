/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

s32 func_020133d8();                                /* extern */

s32 func_020d3dd0(void) {
    s32 temp_r0;

    if (((Obj *) &data_0213ae4c)->unk_08 != 1) {
        return 0;
    }
    temp_r0 = func_020133d8();
    switch (temp_r0) {                              /* irregular */
        case -1:
        case 0:
            return 0;
        case 1:
            return 1;
        default:
            return 0;
    }
}
