/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov055_02226a88();
s32 func_02016cd0();
void func_02016c80();
void func_ov055_02227860(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0xC7F) = 1;
    func_ov055_02226a88(arg0);
    if (func_02016cd0(arg0 + 0xC38) != 0) {
        func_02016c80(arg0 + 0xC38);
    }
}
