/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov009_02220c08();
extern M2C_UNK data_ov009_02223a90;

s32 func_ov009_02221f00(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_02223a90;
    func_ov009_02220c08(arg0 + 0x1C);
    return arg0;
}
