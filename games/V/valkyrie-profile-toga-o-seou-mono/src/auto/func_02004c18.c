/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02004c40();
void func_02004c18(s32 arg0, s32 arg1) {

    func_02004c40(arg0, arg1, ((s32) &arg1 & ~3) + 4);
}
