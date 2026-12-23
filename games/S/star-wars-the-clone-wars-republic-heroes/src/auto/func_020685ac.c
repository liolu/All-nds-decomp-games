/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068580();                            /* extern */
extern M2C_UNK func_020685f4;

void func_020685ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)        = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020685f4;
    func_02068580();
}
