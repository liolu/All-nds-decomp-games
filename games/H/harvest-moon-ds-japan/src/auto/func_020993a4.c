#include "m2c.h"
u16 *func_021427a8(void);
u16 *func_021428b4(void);
u16 *func_02142960(void);
u16 *func_021429b4(void);
u16 *func_02142728(void);
u16 *func_02142834(void);
u16 *func_02142940(void);
u16 *func_02142994(void);
void func_02144c38(void *, s32);
void func_020993a4(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_021427a8();
        } else if (n == 2) {
            p = func_021428b4();
        } else if (n == 1) {
            p = func_02142960();
        } else if (n == 0) {
            p = func_021429b4();
        }
    } else {
        if (n == 3) {
            p = func_02142728();
        } else if (n == 2) {
            p = func_02142834();
        } else if (n == 1) {
            p = func_02142940();
        } else if (n == 0) {
            p = func_02142994();
        }
    }
    func_02144c38(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
