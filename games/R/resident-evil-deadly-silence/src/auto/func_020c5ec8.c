/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

s32 func_020c5ec8(void) {
    s8 temp_r0;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xA8) =
        (u8) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0xA8) & ~0x80);
    temp_r0 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x20);
    if (((s32) temp_r0 > 0) && ((s32) temp_r0 < 0x1B)) {
        return temp_r0;
    }
    if (temp_r0 == 0x1E) {
        return -1;
    }
    if (temp_r0 == 0x1D) {
        return -3;
    }
    if (temp_r0 == 0) {
        return -2;
    }
    if (temp_r0 == 0x1B) {
        return -4;
    }
    if (temp_r0 == 0x1C) {
        return -5;
    }
    return 0;
}
