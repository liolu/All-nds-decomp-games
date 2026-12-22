#include "m2c.h"

M2C_UNK func_0202d918();                     /* extern */
s32 func_0203b040();                                /* extern */
extern M2C_UNK data_020ffc58;

void func_02037b9c(void) {
    M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) | 0x200);
    if (func_0203b040() == 0) {
        return;
    }
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x10000000) {
        M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & ~0x80);
    }
    func_0202d918(0);
}
