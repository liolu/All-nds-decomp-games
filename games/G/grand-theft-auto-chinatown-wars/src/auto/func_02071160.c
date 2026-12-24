/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02090ae0();
s32 func_02071160(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    func_02090ae0(arg0 + 4);
    return arg0;
}
