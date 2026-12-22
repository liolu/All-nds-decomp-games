#include "m2c.h"

M2C_UNK func_0202fa18();           /* extern */
extern M2C_UNK func_02030968;

void func_0203092c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    func_0202fa18(&func_02030968, arg0);
}
