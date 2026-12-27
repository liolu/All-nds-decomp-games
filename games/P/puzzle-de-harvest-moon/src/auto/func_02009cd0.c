#include "m2c.h"

M2C_UNK func_02000fb4();                /* extern */

void func_02009cd0(void *arg0) {
    func_02000fb4(M2C_FIELD(arg0, s32 *, 4), 7);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
