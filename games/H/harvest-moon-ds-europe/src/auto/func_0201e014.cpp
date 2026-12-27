#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202f4a0(void *, void *, u32, void *, void *);
extern void func_0202fab8(void *, s32, s32, void *, s32, s32);
extern void func_0201f550(void *, s32, ...);
extern void func_0201f714(void *, s32);
extern const u32 data_021795a0;
extern u8 data_021795b4[];
extern u8 data_02178314[];
void func_0201e014(u8 *self) {
    if (*(s32 *) (self + 0x414C) != 0) {
        B b;
        func_0202f4a0(&b, self + 0xAF0C, data_021795a0, self + 0x48FC, data_021795b4);
        func_0202fab8(&b, 0x1B, 9, data_02178314, *(s32 *) (self + 0x4154) + 1, *(s32 *) (self + 0x414C) + 1);
    }
    for (s32 i = 3; i <= 0x17; i++) {
        func_0201f550(self, i);
        func_0201f714(self, i);
    }
}
}
