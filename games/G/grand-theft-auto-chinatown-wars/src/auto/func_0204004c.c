/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02148a48(); /* extern */
M2C_UNK func_02148bec();    /* extern */
extern M2C_UNK func_020220d4;
extern M2C_UNK func_0203c894;

void func_0204004c(void *arg0, s32 arg1) {
    func_02148bec(M2C_FIELD(arg0, s32 *, 0), 0x30, 8, &func_020220d4);
    M2C_FIELD(arg0, s32 *, 0) = func_02148a48(arg1, 0x30, 8, &func_0203c894, &func_020220d4);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
