#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202f4a0(void *, void *, u32, void *, void *);
extern void func_0202fab8(void *, s32, s32, void *, s32, s32);
extern void func_02028bb0(void *, s32);
extern void func_02028d04(void *, s32);
extern const u32 data_021795a0;
extern u8 data_021795b4[];
extern u8 data_02179ca4[];
void func_02028a40(u8 *self) {
    if (*(s32 *) (self + 0x2584) != 0) {
        B b;
        func_0202f4a0(&b, self + 0x592c, data_021795a0, self + 0x292c, data_021795b4);
        func_0202fab8(&b, 0x1B, 9, data_02179ca4, *(s32 *) (self + 0x258C) + 1, *(s32 *) (self + 0x2584) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02028bb0(self, i);
        func_02028d04(self, i);
    }
}
}
