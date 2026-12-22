#include "m2c.h"

s32 func_0202481c();                              /* extern */
extern M2C_UNK data_020a93a4;

s16 func_0205b740(void) {
    return M2C_FIELD(
        (M2C_FIELD(&data_020a93a4, void **, 0x10) +
         ((s32) (func_0202481c(M2C_FIELD(M2C_FIELD(&data_020a93a4, void **, 0x10), s8 *, 0xCB2)) << 0x10) >> 0xF)),
        s16 *, 4);
}
