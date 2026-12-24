/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_02038374();
void func_02038384();
extern M2C_UNK data_020be964;
extern M2C_UNK func_0206b4b8;

void func_0206b594(void) {
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    ((M2C_UNK(*)()) * (s32 *) ((M2C_UNK *) ((s8 *) &data_020be964 + (M2C_FIELD(temp_r0, s32 *, 0x28) * 4))))();
    if (M2C_FIELD(temp_r0, s32 *, 0x28) == 4) {
        return;
    }
    if ((func_02038374() != 2) && (M2C_FIELD(temp_r0, s32 *, 0x28) != 5)) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    func_02038384();
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_0206b4b8;
}
