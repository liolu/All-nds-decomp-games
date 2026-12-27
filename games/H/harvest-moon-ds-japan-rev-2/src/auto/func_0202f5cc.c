/* compiler: 1.2/base */
#include "m2c.h"
void func_0212fe98(s32);
void func_02021f50(void *, s32, s32, s32, s32);
void func_0212fa9c(void);
void func_020c3d74(s32, s32, s32);
void func_020c3bf4(s32);
void func_0202f408(s32, s32 *, s32);
void func_0202f47c(void *, s32, s32);
struct S {
    u8 unk_00[0x23BC];
    u16 a;
    u16 b;
    u8 unk_23C0[0x38D4 - 0x23C0];
    u16 c;
    u16 d;
};
void func_0202f5cc(s8 *p) {
    s32 v;
    func_0212fe98(0);
    func_02021f50(p + 0xCC + 0x3800, 0x2D, (u16) (*(u16 *) (p + 0x23BC) + *(u16 *) (p + 0x23BE)), 4, 0);
    func_02021f50(p + 0xD8 + 0x3800, 0x2C, (u16) (*(u16 *) (p + 0x38D4) + *(u16 *) (p + 0x38D6)), 5, 0);
    func_0212fa9c();
    func_020c3d74(0, 0, 0);
    func_020c3bf4(0);
    func_0202f408(*(s32 *) (p + 0x38C0), &v, 0);
    *(s32 *) (p + 0x38C8) = v / 6;
    if (v % 6 == 0) {
        *(s32 *) (p + 0x38C8) -= 1;
    }
    func_0202f47c(p, 0, 0);
}
