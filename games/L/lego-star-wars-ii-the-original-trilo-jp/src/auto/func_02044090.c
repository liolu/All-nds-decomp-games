/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020440e0();                            /* extern */
extern s32 data_02105278;

void func_02044090(void *arg0) {
    void *temp_r1;

    if (!(M2C_FIELD(arg0, u8 *, 0xC) & 2)) {
        return;
    }
    if (!(data_02105278 & 1) && (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0x5DA) == 0)) {
        func_020440e0();
        return;
    }
    temp_r1                      = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s32 *, 8) | 0x200);
}
