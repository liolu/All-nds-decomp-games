#include "m2c.h"

s32 func_02081080();  /* extern */
extern void *data_027e01d8;

s32 func_0208116c(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (func_02081080(arg0, M2C_FIELD(data_027e01d8, s32 *, 0x30) + arg1, 0, arg2) == 0) {
        return 0;
    }
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 0x10);
    return 1;
}
