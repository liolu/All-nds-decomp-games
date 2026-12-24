/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136e14();
void func_02001870();
extern M2C_UNK data_02158b7c;

s32 func_0200b9f0(s32 arg0) {
    *(M2C_UNK *) arg0 = &data_02158b7c;
    func_02136e14(arg0 + 4, 0, 0x200);
    func_02001870(arg0);
    return arg0;
}
