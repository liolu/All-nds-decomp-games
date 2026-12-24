/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov022_02228e30();
void func_ov022_02228e50();
extern M2C_UNK data_ov022_0222abd0;

s32 func_ov022_02228e14(s32 arg0) {
    func_ov022_02228e30(arg0);
    *(M2C_UNK *) arg0 = &data_ov022_0222abd0;
    func_ov022_02228e50(arg0 + 8);
    return arg0;
}
