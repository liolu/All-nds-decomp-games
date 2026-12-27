#include "m2c.h"
void func_02131c00(s32);
void func_0202210c(void *, s32, s32, s32, s32);
void func_02131804(void);
void func_020c5074(s32, s32, s32);
void func_020c4ef4(s32);
void func_0202f678(s32, s32 *, s32);
void func_0202f6ec(void *, s32, s32);
struct S {
    u8 unk_00[0x23BC];
    u16 a;
    u16 b;
    u8 unk_23C0[0x38D4 - 0x23C0];
    u16 c;
    u16 d;
};
void func_0202f83c(s8 *p) {
    s32 v;
    func_02131c00(0);
    func_0202210c(p + 0xCC + 0x3800, 0x2D, (u16) (*(u16 *) (p + 0x23BC) + *(u16 *) (p + 0x23BE)), 4, 0);
    func_0202210c(p + 0xD8 + 0x3800, 0x2C, (u16) (*(u16 *) (p + 0x38D4) + *(u16 *) (p + 0x38D6)), 5, 0);
    func_02131804();
    func_020c5074(0, 0, 0);
    func_020c4ef4(0);
    func_0202f678(*(s32 *) (p + 0x38C0), &v, 0);
    *(s32 *) (p + 0x38C8) = v / 6;
    if (v % 6 == 0) {
        *(s32 *) (p + 0x38C8) -= 1;
    }
    func_0202f6ec(p, 0, 0);
}
