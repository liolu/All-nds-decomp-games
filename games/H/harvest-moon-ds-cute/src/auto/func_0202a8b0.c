#include "m2c.h"
void func_0211a1ec(s32);
void func_0201ed2c(void *, s32, s32, s32, s32);
void func_0211a71c(void);
void func_020b2658(s32, s32, s32);
void func_020b27e8(s32);
void func_0202aae4(s32, s32 *, s32);
void func_0202a9b4(void *, s32, s32);
struct S {
    u8 unk_00[0x23BC];
    u16 a;
    u16 b;
    u8 unk_23C0[0x38D4 - 0x23C0];
    u16 c;
    u16 d;
};
void func_0202a8b0(s8 *p) {
    s32 v;
    func_0211a1ec(0);
    func_0201ed2c(p + 0xCC + 0x3800, 0x2D, (u16) (*(u16 *) (p + 0x23BC) + *(u16 *) (p + 0x23BE)), 4, 0);
    func_0201ed2c(p + 0xD8 + 0x3800, 0x2C, (u16) (*(u16 *) (p + 0x38D4) + *(u16 *) (p + 0x38D6)), 5, 0);
    func_0211a71c();
    func_020b2658(0, 0, 0);
    func_020b27e8(0);
    func_0202aae4(*(s32 *) (p + 0x38C0), &v, 0);
    *(s32 *) (p + 0x38C8) = v / 6;
    if (v % 6 == 0) {
        *(s32 *) (p + 0x38C8) -= 1;
    }
    func_0202a9b4(p, 0, 0);
}
