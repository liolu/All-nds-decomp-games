/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov057_02228b74();
void func_ov057_02228b94();
extern M2C_UNK data_ov057_0222acd4;

s32 func_ov057_02228b58(s32 arg0) {
    func_ov057_02228b74(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222acd4;
    func_ov057_02228b94(arg0 + 8);
    return arg0;
}
