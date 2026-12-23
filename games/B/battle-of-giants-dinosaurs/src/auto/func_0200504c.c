/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b91c(); /* extern */
extern M2C_UNK func_02000e24;
extern M2C_UNK func_0200184c;

void *func_0200504c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0203b91c(arg0 + 8, 2, 0xC, &func_0200184c, &func_02000e24);
    return arg0;
}
