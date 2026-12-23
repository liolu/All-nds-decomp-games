/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020db79c(); /* extern */
extern M2C_UNK func_020bde50;
extern M2C_UNK func_020be080;

void *func_020be050(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_020db79c(arg0 + 0x10, 3, 0x20, &func_020bde50, &func_020be080);
    return arg0;
}
