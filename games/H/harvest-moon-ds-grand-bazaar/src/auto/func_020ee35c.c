#include "m2c.h"

M2C_UNK func_020ee010();           /* extern */
extern M2C_UNK data_0227e3cc;

void func_020ee35c(void) {
    func_020ee010(8, M2C_FIELD(&data_0227e3cc, s32 *, 8), 0xC);
    func_020ee010(0x10, M2C_FIELD(&data_0227e3cc, s32 *, 0x10), 0xD18);
}
