/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov111_022228e4();
void func_ov111_02222904();
extern M2C_UNK data_ov111_02222fac;

s32 func_ov111_022228c8(s32 arg0) {
    func_ov111_022228e4(arg0);
    *(M2C_UNK *) arg0 = &data_ov111_02222fac;
    func_ov111_02222904(arg0 + 8);
    return arg0;
}
