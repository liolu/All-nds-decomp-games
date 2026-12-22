#include "m2c.h"

M2C_UNK func_0204a588();              /* extern */

void func_0204a55c(void *arg0, void *arg1) {
    func_0204a588(arg1, arg0);
    M2C_FIELD(arg1, void **, 0xC) = arg0;
    M2C_FIELD(arg0, s32 *, 0xC)   = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
}
