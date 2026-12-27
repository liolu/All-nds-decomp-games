#include "m2c.h"
u16 *func_02141338(void);
u16 *func_02141240(void);
u16 *func_021411ec(void);
u16 *func_02141198(void);
u16 *func_021413bc(void);
u16 *func_021412c4(void);
u16 *func_02141220(void);
u16 *func_021411cc(void);
void func_021436e0(void *, s32);
void func_020a1c00(s32 n, u16 pal, s32 sub) {
    u16 *p;
    u16 i;
    if (sub) {
        if (n == 3) {
            p = func_02141338();
        } else if (n == 2) {
            p = func_02141240();
        } else if (n == 1) {
            p = func_021411ec();
        } else if (n == 0) {
            p = func_02141198();
        }
    } else {
        if (n == 3) {
            p = func_021413bc();
        } else if (n == 2) {
            p = func_021412c4();
        } else if (n == 1) {
            p = func_02141220();
        } else if (n == 0) {
            p = func_021411cc();
        }
    }
    func_021436e0(p, 0x300);
    for (i = 0; i < 0x300; i++) {
        *p++ = i + (u16) (pal << 12);
    }
}
