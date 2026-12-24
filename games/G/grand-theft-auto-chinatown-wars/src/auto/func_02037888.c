/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3e6c();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021ebff0;

void func_02037888(void *arg0, s32 arg1) {
    if ((arg1 != 8) || (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) || (func_020b3e6c((s32) &data_021ebff0, 3) != 3)) {
        M2C_FIELD(arg0, u16 *, 0x4E) = (u16) (M2C_FIELD(arg0, u16 *, 0x4E) & ~arg1);
    }
}
