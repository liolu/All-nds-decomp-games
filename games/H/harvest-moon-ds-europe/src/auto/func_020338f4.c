#include "m2c.h"
void func_02126260(s32);
void func_02025d58(void *, s32, s32, s32, s32);
void func_021266ec(void);
void func_020bfaf4(s32, s32, s32);
void func_020bfc84(s32);
void func_02033b28(s32, s32 *, s32);
void func_020339f8(void *, s32, s32);
struct S {
    u8 unk_00[0x23BC];
    u16 a;
    u16 b;
    u8 unk_23C0[0x38D4 - 0x23C0];
    u16 c;
    u16 d;
};
void func_020338f4(s8 *p) {
    s32 v;
    func_02126260(0);
    func_02025d58(p + 0xCC + 0x3800, 0x2D, (u16) (*(u16 *) (p + 0x23BC) + *(u16 *) (p + 0x23BE)), 4, 0);
    func_02025d58(p + 0xD8 + 0x3800, 0x2C, (u16) (*(u16 *) (p + 0x38D4) + *(u16 *) (p + 0x38D6)), 5, 0);
    func_021266ec();
    func_020bfaf4(0, 0, 0);
    func_020bfc84(0);
    func_02033b28(*(s32 *) (p + 0x38C0), &v, 0);
    *(s32 *) (p + 0x38C8) = v / 6;
    if (v % 6 == 0) {
        *(s32 *) (p + 0x38C8) -= 1;
    }
    func_020339f8(p, 0, 0);
}
