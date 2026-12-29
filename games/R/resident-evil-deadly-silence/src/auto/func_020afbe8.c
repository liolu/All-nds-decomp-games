/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_020045d0();
void func_020afbe8(s32 arg0) {
    if ((u32) arg0 >= 5U) {
        func_020045d0(1, 0);
        return;
    }
    func_020045d0(0, arg0);
}
