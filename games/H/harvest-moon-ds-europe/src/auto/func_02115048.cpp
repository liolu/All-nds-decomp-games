#include "m2c.h"
struct S {
    s32 a, b, c, d, e;
};
extern "C" {
u8 *func_020ea0b0(void *);
void func_021072e4(void *, s32, s32, s32);
void func_021090f0(void *, s32);
void func_02113590(void *);
void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02115048(u8 *self) {
    s32 n = *(s8 *) (func_020ea0b0(self) + 5);
    func_021072e4(self, n, 0, 0);
    *(u8 *) (*(u8 **) (self + 0x200) + 0xA0) = 0;
    u8 m                                     = self[0x646];
    if (m != 0x22) {
        func_021090f0(self, m);
        s32 old = *(s32 *) (self + 0x650);
        if (old != 0x4C) {
            func_021072e4(self, n, old, 0);
            *(s32 *) (self + 0x650) = 0x4C;
        }
        self[0x646] = 0x22;
    } else {
        func_021090f0(self, 0);
    }
    self[0xB5] = 0;
    self[0xFD] = 0;
    func_02113590(self);
    if (self[0x635]) {
        self[0x635] = 0;
        func_02127e84((void *) (*(s32 *) (self + 0x1E0) + 8), 0x365, 0, 0, 0, 0, 0, 0, 0);
    }
    self[0x6c0] = 0;
}
}
