/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004fec();  /* extern */
extern s32 data_020c0b68;
extern M2C_UNK func_0200504c;

void func_02004fc8(void *arg0, M2C_UNK arg1, u32 arg2) {
    M2C_FIELD(arg0, u32 *, 0x1A4) = (u32) (arg2 >> data_020c0b68);
    func_02004fec(arg0 + 0x188, arg1, &func_0200504c);
}
