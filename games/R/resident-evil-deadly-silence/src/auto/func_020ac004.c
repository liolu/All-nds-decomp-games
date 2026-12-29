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

s32 func_020ac004(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    switch ((s32) ((Obj *) &data_0213ad98)->unk_01) { /* irregular */
        case 7:
            if (M2C_FIELD(((Unk1 *) &data_02144cc0)->unk_d8, u8 *, 9) & 0x40) {
                var_r0 = 0x13;
            } else {
                var_r0 = 0x12;
            }
            return var_r0;
        case 8:
            if (((Obj *) &data_0213ad98)->unk_00 == 5) {
                var_r0_2 = 0xA5;
            } else {
                var_r0_2 = 0x14;
            }
            return var_r0_2;
        case 15:
            if (((Obj *) &data_0213ad98)->unk_00 == 5) {
                var_r0_3 = 0x3F;
            } else {
                var_r0_3 = 0x1E;
            }
            return var_r0_3;
        case 22:
            return 0x3F;
        case 23:
            return 0x67;
        case 27:
            return 0x2E;
        default:
            return 1;
    }
}
