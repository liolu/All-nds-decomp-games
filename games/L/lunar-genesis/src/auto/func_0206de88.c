/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02082cf8(void);
void _Z16unkfunc_02121100i(s32);
void _Z16unkfunc_021210f0i(s32);
s32 func_0206dd6c(void *, u16);
void func_0206dd98(void);

u16 func_0206de88(u16 arg0) {
    u32 ch;
    u16 n;

    ch = func_02082cf8();
    if (ch == 0x8000) {
        _Z16unkfunc_02121100i(3);
        _Z16unkfunc_021210f0i(9);
        return 3;
    }
    if (ch == 0) {
        _Z16unkfunc_02121100i(0x16);
        _Z16unkfunc_021210f0i(9);
        return 0x19;
    }
    n = arg0;
    if (((1 << (n - 1)) & ch) == 0) {
        do {
            n = n + 1;
            if (n > 0x10) {
                return 0x19;
            }
        } while (((1 << (n - 1)) & ch) == 0);
    }
    return func_0206dd6c((void *) func_0206dd98, n);
}
