/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    void *unk_d8;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Obj;

s32 func_020abe64(void) {
    s32 var_r0;

    switch (((Obj *) &data_0213ad98)->unk_01) {   /* irregular */
        case 7:
            if (M2C_FIELD(((Unk1 *) &data_02144cc0)->unk_d8, u8 *, 9) & 0x40) {
                var_r0 = 0x2E;
            } else {
                var_r0 = 0x86;
            }
            return var_r0;
        case 10:
            return 0xAB;
        default:
            return 1;
    }
}
