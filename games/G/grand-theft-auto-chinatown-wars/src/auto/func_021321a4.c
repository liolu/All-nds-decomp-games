/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212ffa4();
void func_02132174();
void func_0212f940();
s32 func_021321a4(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0212ffa4(*(M2C_UNK *) arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02132174();
    func_0212f940(arg0 + 4, temp_r0);
    return 1;
}
