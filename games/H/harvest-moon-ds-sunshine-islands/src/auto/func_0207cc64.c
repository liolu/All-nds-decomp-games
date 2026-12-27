#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
extern M2C_UNK func_0207cd90;

void func_0207cc64(void *arg0) {
    func_02027834(M2C_FIELD(arg0, s32 *, 0x38), 0x28, 8, &func_0207cd90);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
