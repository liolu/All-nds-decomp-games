#include "m2c.h"
typedef struct {
    s32 f0, f4, f8, fc;
    u8 pad10[0x18];
    s32 f28;
} G;
typedef struct {
    u8 pad[8];
    s32 f8, fc, f10, f14, f18, f1c, f20, f24;
} H;
extern G data_020b8b24;
extern H data_020871d4;
extern u8 data_020b8b4c[], data_0206ae18[], data_0206ae30[], data_0206e678[];
extern u8 data_0206adfc[], data_020871f0[], data_0206e684[];
extern u8 data_0206ae4c[], data_0206ae64[], data_0206ae7c[], data_0206ae94[], data_0206aeac[], data_0206aec4[],
    data_0206aedc[], data_0206aef8[];
extern void func_02030f18(void *, void *, void *, void *);
extern void func_0203cf44(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_0203cfc8(s32, s32, s32, s32, s32, s32, s32);
extern void func_0203d470(void *, void *, int, int, void *);
extern void func_0203dad4(void *, void *, s32);
extern void func_0203db88(void *, void *, s32, int);
extern void func_0203cda8(s32);
extern void func_0203de3c(s32);
extern void func_0203de70(s32);
extern void func_0203de5c(s32);
extern void func_0203de4c(s32);
extern void func_0203b944(s32);
extern void func_0203bc68(void *, void *, s32, s32, s32, s32, s32, s32);

void func_02016f34(void) {
    s32 mode;
    u32 v;
    u8 *p;
    func_02030f18(data_0206adfc, data_020871f0, data_0206e684, data_0206e678);
    func_0203cf44(0, 1, 0, 0, 0xC, 0, 0, 0);
    func_0203cfc8(1, 2, 0, 1, 0xD, 2, 2);
    func_0203d470(data_0206ae18, data_0206e678, 0, 0, data_020b8b4c);
    mode = data_020b8b24.fc;
    p    = data_0206ae30;
    v    = *(volatile u32 *) 0x4000000 & 0x40000000;
    if (mode == 0 || (mode == 1 && v == 0)) {
        func_0203dad4(p, data_0206e678, data_020b8b24.f0);
    } else if (v != 0 && mode == 1) {
        func_0203db88(p, data_0206e678, data_020b8b24.f0, 0);
    }
    func_0203cda8(data_020b8b24.f28);
    func_0203de3c(0);
    func_0203de70(data_020871d4.f1c);
    func_0203de5c(0);
    func_0203de4c(0);
    func_0203b944(0);
    func_0203bc68(data_0206ae4c, data_0206e678, 0x38, 0x20, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206ae64, data_0206e678, 0x39, 0x60, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206ae7c, data_0206e678, 0x3A, 0xA0, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206ae94, data_0206e678, 0x3B, 0x20, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206aeac, data_0206e678, 0x3C, 0x60, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206aec4, data_0206e678, 0x3D, 0xA0, 0xC0, 2, 0, 1);
    func_0203bc68(data_0206aedc, data_0206e678, 0x3E, 0x20, 0xC0, 1, 0, 1);
    func_0203bc68(data_0206aef8, data_0206e678, 0x3F, 0x20, 0xC0, 1, 0, 1);
    data_020871d4.f10 = 0xC0;
    data_020871d4.f14 = 0xC0;
    data_020871d4.fc  = 0xC0;
    data_020871d4.f20 = 0xC0;
    data_020871d4.f8  = 0xC0;
    data_020871d4.f24 = 0xC0;
}
