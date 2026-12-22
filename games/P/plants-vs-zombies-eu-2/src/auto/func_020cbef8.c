/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02025f68(); /* extern */
extern M2C_UNK func_02038388;
extern M2C_UNK func_02038444;

void *func_020cbef8(void *arg0) {
    func_02025f68(arg0 + 8, 2, 0x154, &func_02038388, &func_02038444);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
