/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203d224(); /* extern */
extern M2C_UNK data_0211cef4;

void func_02035ebc(void *arg0) {
    void *temp_r1;

    func_0203d224(M2C_FIELD(arg0, void **, 4) + 0x24, &data_0211cef4, 5, 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x54) = 0;
    temp_r1                                             = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s32 *, 0x58)                     = (s32) (M2C_FIELD(temp_r1, s32 *, 0x58) & ~1);
}
