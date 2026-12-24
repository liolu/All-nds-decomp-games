/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov024_02224d38();
void func_ov024_02224d58();
extern M2C_UNK data_ov024_02226700;

s32 func_ov024_02224d1c(s32 arg0) {
    func_ov024_02224d38(arg0);
    *(M2C_UNK *) arg0 = &data_ov024_02226700;
    func_ov024_02224d58(arg0 + 8);
    return arg0;
}
