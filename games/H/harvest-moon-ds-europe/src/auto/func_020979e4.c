#include "m2c.h"
u16 *func_02136d10(void);
u16 *func_02136c18(void);
u16 *func_02136bc4(void);
u16 *func_02136b70(void);
u16 *func_02136d94(void);
u16 *func_02136c9c(void);
u16 *func_02136bf8(void);
u16 *func_02136ba4(void);
void func_02139098(void *, s32);
void func_020979e4(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_02136d10();
        } else if (n == 2) {
            p = func_02136c18();
        } else if (n == 1) {
            p = func_02136bc4();
        } else if (n == 0) {
            p = func_02136b70();
        }
    } else {
        if (n == 3) {
            p = func_02136d94();
        } else if (n == 2) {
            p = func_02136c9c();
        } else if (n == 1) {
            p = func_02136bf8();
        } else if (n == 0) {
            p = func_02136ba4();
        }
    }
    func_02139098(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
