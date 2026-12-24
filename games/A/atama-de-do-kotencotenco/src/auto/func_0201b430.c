#include "m2c.h"

M2C_UNK func_02024350(s32);                         /* extern */
s32 func_0202435c(s32, s32, M2C_UNK);               /* extern */

void func_0201b430(void *arg0) {
    func_02024350(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = func_0202435c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), 0);
}
