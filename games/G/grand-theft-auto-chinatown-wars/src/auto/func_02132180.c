/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212f918();
s32 func_021321a4();
s32 func_02132180(s32 arg0, s32 arg1) {
    func_0212f918(arg0 + 4, 0xC);
    *(M2C_UNK *) arg0 = arg1;
    if (func_021321a4(arg0) != 0) {
        return 1;
    }
    return 0;
}
