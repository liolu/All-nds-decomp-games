/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

s32 func_020c3358();
s32 func_020c336c();

void func_01ffa028(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 off;
    s32 *base;
    s32 ret;

    ret                         = func_020c3358(arg0);
    off                         = arg0 * 0xC;
    base                        = (s32 *) (off + 0x040000B0);
    *(s32 *) (off + 0x040000B0) = arg1;
    base[1]                     = arg2;
    base[2]                     = arg3;
    func_020c336c(ret, (s32) base);
}
