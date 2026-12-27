#include "m2c.h"
u16 *func_0212a8f0(void);
u16 *func_0212a7f8(void);
u16 *func_0212a7a4(void);
u16 *func_0212a750(void);
u16 *func_0212a974(void);
u16 *func_0212a87c(void);
u16 *func_0212a7d8(void);
u16 *func_0212a784(void);
void func_0212cb88(void *, s32);
void func_0208970c(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_0212a8f0();
        } else if (n == 2) {
            p = func_0212a7f8();
        } else if (n == 1) {
            p = func_0212a7a4();
        } else if (n == 0) {
            p = func_0212a750();
        }
    } else {
        if (n == 3) {
            p = func_0212a974();
        } else if (n == 2) {
            p = func_0212a87c();
        } else if (n == 1) {
            p = func_0212a7d8();
        } else if (n == 0) {
            p = func_0212a784();
        }
    }
    func_0212cb88(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
