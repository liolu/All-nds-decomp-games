#include "m2c.h"
struct S {
    s32 a, b, c, d, e;
};
extern "C" {
u8 *func_020f5038(void *);
void func_02112270(void *, s32, s32, s32);
void func_0211407c(void *, s32);
void func_0211e51c(void *);
void func_02132df0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0211ffd4(u8 *self) {
    s32 n = *(s8 *) (func_020f5038(self) + 5);
    func_02112270(self, n, 0, 0);
    *(u8 *) (*(u8 **) (self + 0x200) + 0xA0) = 0;
    u8 m                                     = self[0x646];
    if (m != 0x22) {
        func_0211407c(self, m);
        s32 old = *(s32 *) (self + 0x650);
        if (old != 0x4C) {
            func_02112270(self, n, old, 0);
            *(s32 *) (self + 0x650) = 0x4C;
        }
        self[0x646] = 0x22;
    } else {
        func_0211407c(self, 0);
    }
    self[0xB5] = 0;
    self[0xFD] = 0;
    func_0211e51c(self);
    if (self[0x635]) {
        self[0x635] = 0;
        func_02132df0((void *) (*(s32 *) (self + 0x1E0) + 8), 0x365, 0, 0, 0, 0, 0, 0, 0);
    }
    self[0x6c0] = 0;
}
}
