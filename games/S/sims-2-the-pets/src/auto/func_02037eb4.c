/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203d224(); /* extern */
extern M2C_UNK data_0211d050;

void func_02037eb4(void *arg0) {
    void *temp_r3;

    temp_r3                                             = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r3, s32 *, 0x4C)                     = (s32) (M2C_FIELD(temp_r3, s32 *, 0x4C) & ~2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x60) = 0;
    func_0203d224(M2C_FIELD(arg0, void **, 4) + 0x24, &data_0211d050, 1, 1);
}
