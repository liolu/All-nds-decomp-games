#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202dc68(void *, void *, u32, void *, void *);
extern void func_0202e280(void *, s32, s32, void *, s32, s32);
extern void func_0201dfd8(void *, s32, ...);
extern void func_0201e19c(void *, s32);
extern const u32 data_02180fa0;
extern u8 data_02180fb0[];
extern u8 data_0217fd70[];
void func_0201cb4c(u8 *self) {
    {
        B b;
        func_0202dc68(&b, self + 0xBB2C, data_02180fa0, self + 0x78FC, data_02180fb0);
        func_0202e280(&b, 0x1B, 9, data_0217fd70, *(s32 *) (self + 0x4150) + 1, 9);
    }
    for (s32 i = 0x18; i <= 0x29; i++) {
        func_0201dfd8(self, i);
        func_0201e19c(self, i);
    }
}
}
