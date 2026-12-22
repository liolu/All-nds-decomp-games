#include "m2c.h"

M2C_UNK func_02080554();  /* extern */

void func_0208068c(void *arg0) {
    func_02080554(M2C_FIELD(arg0, s16 *, 0x50), M2C_FIELD(arg0, u16 *, 0x52), 0, 0);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
}
