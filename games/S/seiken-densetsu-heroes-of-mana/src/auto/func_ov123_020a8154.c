/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 func_ov123_020a8478(void *, s32 *, s32 *);
void func_ov123_020a72f8(void *, s32, s32, s32, s32);
void func_02023b94(void *, s32, s32);

s32 func_ov123_020a8154(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 t;

    t = func_ov123_020a8478(arg0, &a, &b);
    if (t == 0) {
        return 0;
    }
    if (a != arg1) {
        return 0;
    }
    if (arg3 != 0) {
        func_ov123_020a72f8(arg2, t, b, arg3, 0x10);
        b -= 8;
    } else {
        func_02023b94(arg2, t, b);
    }
    return b;
}
