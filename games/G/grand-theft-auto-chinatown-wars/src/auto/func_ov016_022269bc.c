/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov016_022269d8();
void func_ov016_022269f8();
extern M2C_UNK data_ov016_02228770;

s32 func_ov016_022269bc(s32 arg0) {
    func_ov016_022269d8(arg0);
    *(M2C_UNK *) arg0 = &data_ov016_02228770;
    func_ov016_022269f8(arg0 + 8);
    return arg0;
}
