/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_02228bd8();
void func_ov086_02228bf8();
extern M2C_UNK data_ov086_0222a610;

s32 func_ov086_02228bbc(s32 arg0) {
    func_ov086_02228bd8(arg0);
    *(M2C_UNK *) arg0 = &data_ov086_0222a610;
    func_ov086_02228bf8(arg0 + 8);
    return arg0;
}
