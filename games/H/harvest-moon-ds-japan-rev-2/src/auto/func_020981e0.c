#include "m2c.h"
u16 *func_021408c4(void);
u16 *func_021409d0(void);
u16 *func_02140a7c(void);
u16 *func_02140ad0(void);
u16 *func_02140844(void);
u16 *func_02140950(void);
u16 *func_02140a5c(void);
u16 *func_02140ab0(void);
void func_02142d54(void *, s32);
void func_020981e0(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_021408c4();
        } else if (n == 2) {
            p = func_021409d0();
        } else if (n == 1) {
            p = func_02140a7c();
        } else if (n == 0) {
            p = func_02140ad0();
        }
    } else {
        if (n == 3) {
            p = func_02140844();
        } else if (n == 2) {
            p = func_02140950();
        } else if (n == 1) {
            p = func_02140a5c();
        } else if (n == 0) {
            p = func_02140ab0();
        }
    }
    func_02142d54(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
