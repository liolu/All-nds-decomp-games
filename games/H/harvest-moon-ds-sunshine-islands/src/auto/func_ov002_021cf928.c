#include "m2c.h"

M2C_UNK func_ov002_021cebcc();                   /* extern */

void func_ov002_021cf928(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_ov002_021cebcc(arg1);
}
