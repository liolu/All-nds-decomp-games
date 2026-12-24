/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_02038374();
void func_02038384();
extern M2C_UNK data_020bc7c8;
extern M2C_UNK func_0205ca88;

void func_0205cb08(void) {
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    ((M2C_UNK(*)()) * (s32 *) ((M2C_UNK *) ((s8 *) &data_020bc7c8 + (M2C_FIELD(temp_r0, s32 *, 0x4C) * 4))))();
    if (!(((M2C_FIELD(temp_r0, u16 *, 0x54) == 2) || (func_02038374() != 2)) && (M2C_FIELD(temp_r0, s32 *, 0x4C) != 0xA))) {
        func_02038384(0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0205ca88;
    }
}
