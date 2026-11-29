/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_0200fa98(void);
void func_0200faac(s32);
s32 func_02005234(s32);
s32 func_02004e58(u32);
void func_02004e3c(s32, s32);

void func_02005ab8(s32 a, s32 b, u32 c) {
    s32 prev;
    s32 irq;
    if (b == 0) {
        return;
    }
    irq  = func_0200fa98();
    prev = func_02005234(b);
    if (a == func_02004e58(c)) {
        func_02004e3c(c, 0);
    }
    func_02005234(prev);
    func_0200faac(irq);
}
