#include "m2c.h"

s32 _Z20DisableIRQInterruptsv();
void _Z20SetIRQInterruptStatei();
s32 func_02003dd4();
s32 func_02003d1c();
void WaitByLoop();
void func_0200d3d4(s32 arg0, s32 *arg1) {
    s32 flag;
    while (1) {
        arg1[1] = _Z20DisableIRQInterruptsv();
        flag    = func_02003dd4(0x027FFFE8) & 0x40;
        arg1[0] = flag;
        if (flag != 0) {
            return;
        }
        if (func_02003d1c(arg0) == 0) {
            return;
        }
        _Z20SetIRQInterruptStatei(arg1[1]);
        WaitByLoop(1);
    }
}
