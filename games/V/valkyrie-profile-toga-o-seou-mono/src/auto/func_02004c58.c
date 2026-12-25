/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02004c80();
void func_02004c58(s32 arg0, s32 arg1, s32 arg2) {

    func_02004c80(arg0, arg1, arg2, ((s32) &arg2 & ~3) + 4);
}
