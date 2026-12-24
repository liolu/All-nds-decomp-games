/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov058_02228714();
void func_0200446c();
extern M2C_UNK data_021726e0;

u16 *func_ov058_022286f4(u16 *arg0, u16 *arg1) {
    *arg0 = *arg1;
    if (func_ov058_02228714((s32) arg0) != 0) {
        func_0200446c((s32) &data_021726e0, (s32) *arg0);
    }
    return arg0;
}
