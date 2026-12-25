/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02000c3c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, void *h);
void func_02002d40(void *p);

void func_020032c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, void *arg8) {
    u8 buf[0x40];
    void *p = arg8;

    if (p == 0) {
        p = buf;
    }
    func_02000c3c(arg0, arg1, arg2, arg3, arg4, arg5, arg6, p);
    if (arg7 == 0) {
        return;
    }
    *(volatile u32 *) 0x04000440 = 0;
    func_02002d40(p);
}
