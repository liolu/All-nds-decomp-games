/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov101_02222e04();
void func_0200446c();
extern M2C_UNK data_021726e0;

u16 *func_ov101_02224810(u16 *arg0, u16 *arg1) {
    *arg0 = *arg1;
    if (func_ov101_02222e04((s32) arg0) != 0) {
        func_0200446c((s32) &data_021726e0, (s32) *arg0);
    }
    return arg0;
}
