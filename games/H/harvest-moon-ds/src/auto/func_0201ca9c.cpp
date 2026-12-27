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
void func_0201ca9c(u8 *self) {
    if (*(s32 *) (self + 0x414C) != 0) {
        B b;
        func_0202dc68(&b, self + 0xAF0C, data_02180fa0, self + 0x48FC, data_02180fb0);
        func_0202e280(&b, 0x1B, 9, data_0217fd70, *(s32 *) (self + 0x4154) + 1, *(s32 *) (self + 0x414C) + 1);
    }
    for (s32 i = 3; i <= 0x17; i++) {
        func_0201dfd8(self, i);
        func_0201e19c(self, i);
    }
}
}
