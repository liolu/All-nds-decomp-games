#include "m2c.h"

M2C_UNK func_02044834();                /* extern */
s32 func_ov002_021d08cc();                          /* extern */

void func_ov002_021cbf98(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    func_02044834(func_ov002_021d08cc(), 0);
}
