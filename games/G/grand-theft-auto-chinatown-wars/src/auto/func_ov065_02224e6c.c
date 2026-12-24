/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov065_02224e94();
void func_020b8d1c();
extern M2C_UNK data_ov065_02225da0;

s32 func_ov065_02224e6c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov065_02225da0;
    func_ov065_02224e94(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x10C);
    return arg0;
}
