/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    u8 unk_16;
    u8 unk_17[0x2];
    u8 unk_19;
    u8 unk_1a;
} Obj;

void *func_02014dac(M2C_UNK, M2C_UNK);              /* extern */

s32 func_02088158(void) {
    u8 temp_r1;
    Obj *temp_r0;

    temp_r0 = (Obj *) func_02014dac(2, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r1 = temp_r0->unk_16;
    if (temp_r1 == 2) {
        return 0;
    }
    if (temp_r1 == 1) {
        return 1;
    }
    if ((temp_r0->unk_19 == 1) && (temp_r0->unk_1a != 0)) {
        return 1;
    }
    return 0;
}
