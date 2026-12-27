#include "m2c.h"
u16 *func_0214a3dc(void);
u16 *func_0214a4e8(void);
u16 *func_0214a594(void);
u16 *func_0214a5e8(void);
u16 *func_0214a35c(void);
u16 *func_0214a468(void);
u16 *func_0214a574(void);
u16 *func_0214a5c8(void);
void func_0214c7ec(void *, s32);
void func_0209c698(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_0214a3dc();
        } else if (n == 2) {
            p = func_0214a4e8();
        } else if (n == 1) {
            p = func_0214a594();
        } else if (n == 0) {
            p = func_0214a5e8();
        }
    } else {
        if (n == 3) {
            p = func_0214a35c();
        } else if (n == 2) {
            p = func_0214a468();
        } else if (n == 1) {
            p = func_0214a574();
        } else if (n == 0) {
            p = func_0214a5c8();
        }
    }
    func_0214c7ec(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
