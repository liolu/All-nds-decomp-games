#include "m2c.h"
typedef struct {
    s32 a, b;
} P;
extern u8 data_021bafec[];
extern P data_02162200[], data_02161f70[], data_02161ed0[];
extern P data_022be1bc;
void func_0200189c(u8 *, void *, u16, s32, s32, s32, s32);
void *func_02130554(P, P *);
void func_020c3008(void *);
void func_02001ee0(u8 *self, s32 kind, s32 n, s32 a3) {
    s32 r4;
    s32 r5;
    P *obj;
    void *p;
    if (kind == 0) {
        *(u16 *) (self + 0x806) = 2;
        func_0200189c(self, data_021bafec, *(u16 *) (self + 0x806), a3, 0xB, -1, 0);
        return;
    }
    r4                      = -1;
    r5                      = r4;
    *(u16 *) (self + 0x806) = 2;
    obj                     = &data_02162200[kind];
    if (kind < 0x37) {
        switch (kind) {
            case 1:
                r5  = n;
                obj = &data_02161f70[n];
                r4  = 0xA;
                break;
            case 0xB:
                obj = &data_02161f70[n + 0xF];
                r5  = n;
                r4  = 9;
                break;
            case 0xC:
                obj = &data_02161f70[n + 0x11];
                r5  = n;
                r4  = 8;
                break;
            case 0x34:
                *(u16 *) (self + 0x806) = 3;
                *(s32 *) (self + 0x808) = 4;
                *(s32 *) (self + 0x80C) = 1;
                r4                      = 0xC;
                break;
            case 0x35:
                *(u16 *) (self + 0x806) = 3;
                *(s32 *) (self + 0x808) = 2;
                *(s32 *) (self + 0x80C) = -3;
                r4                      = 0xD;
                break;
            case 0x36:
                *(u16 *) (self + 0x806) = 3;
                *(s32 *) (self + 0x80C) = -3;
                r4                      = 0xE;
                break;
        }
    } else if (kind >= 0x53) {
        if (kind < 0xA7) {
            obj = &data_02161ed0[(kind - 0x53) % 12 == 0 ? 1 : 0];
        } else if (kind < 0xAF) {
            obj = &data_02161ed0[kind - 0xA5];
        }
    }
    p = func_02130554(data_022be1bc, obj);
    func_0200189c(self, p, *(u16 *) (self + 0x806), a3, r4, r5, 0);
    func_020c3008(p);
}
