#include "m2c.h"

extern M2C_UNK data_02111958;

void func_02080db4(void) {
    M2C_FIELD(&data_02111958, s16 *, 0x38) = 0;
    M2C_FIELD(&data_02111958, u16 *, 0)    = (u16) (M2C_FIELD(&data_02111958, u16 *, 0) & ~2);
}
