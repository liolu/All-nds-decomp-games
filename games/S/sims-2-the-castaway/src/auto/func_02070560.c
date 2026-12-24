#include "m2c.h"

M2C_UNK func_0208c4ac(s32, s32, M2C_UNK, u16);      /* extern */

void func_02070560(s32 *arg0, void *arg1) {
    func_0208c4ac(M2C_FIELD(arg1, s32 *, 0), *arg0 + (M2C_FIELD(arg1, u16 *, 0xC) * 2), 0, M2C_FIELD(arg1, u16 *, 0xE));
}
