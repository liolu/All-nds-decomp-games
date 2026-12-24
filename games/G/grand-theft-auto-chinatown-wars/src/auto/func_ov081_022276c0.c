/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov081_022276dc();
void func_ov081_022276fc();
extern M2C_UNK data_ov081_02228bd8;

s32 func_ov081_022276c0(s32 arg0) {
    func_ov081_022276dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov081_02228bd8;
    func_ov081_022276fc(arg0 + 8);
    return arg0;
}
