#include "m2c.h"

s32 func_0209935c();                                /* extern */
extern M2C_UNK data_02111958;

void func_02080d68(u32 arg0) {
    if ((func_0209935c() != 0) && (arg0 >= 1U)) {
        M2C_FIELD(&data_02111958, u16 *, 0) = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~2);
        return;
    }
    M2C_FIELD(&data_02111958, s16 *, 0x38) = (s16) arg0;
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) | 2);
}
