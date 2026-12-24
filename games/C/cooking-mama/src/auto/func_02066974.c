/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_02038374();
void func_02038384();
extern M2C_UNK data_020bd970;
extern M2C_UNK func_020668f4;

void func_02066974(void) {
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    ((M2C_UNK(*)()) * (s32 *) ((M2C_UNK *) ((s8 *) &data_020bd970 + (M2C_FIELD(temp_r0, s32 *, 0x3C) * 4))))();
    if (M2C_FIELD(temp_r0, s32 *, 0x3C) == 7) {
        return;
    }
    if (M2C_FIELD(temp_r0, u16 *, 0x40) == 2) {
        return;
    }
    if ((func_02038374() != 2) && (M2C_FIELD(temp_r0, s32 *, 0x38) != 5)) {
        return;
    }
    M2C_FIELD(temp_r0, u16 *, 0x46) = 0;
    func_02038384(0);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_020668f4;
}
