#include "m2c.h"

s32 func_02000ecc();           /* extern */
extern M2C_UNK data_0206b670;

void func_020203d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_02000ecc(M2C_FIELD(&data_0206b670, s32 *, 0x9D4), 0x2000, 0x04000000);
}
