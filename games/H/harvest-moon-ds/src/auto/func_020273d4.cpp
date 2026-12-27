#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202dc68(void *, void *, u32, void *, void *);
extern void func_0202e280(void *, s32, s32, void *, s32, s32);
extern void func_02027544(void *, s32);
extern void func_02027698(void *, s32);
extern const u32 data_02180fa0;
extern u8 data_02180fb0[];
extern u8 data_021816a0[];
void func_020273d4(u8 *self) {
    if (*(s32 *) (self + 0x2584) != 0) {
        B b;
        func_0202dc68(&b, self + 0x592c, data_02180fa0, self + 0x292c, data_02180fb0);
        func_0202e280(&b, 0x1B, 9, data_021816a0, *(s32 *) (self + 0x258C) + 1, *(s32 *) (self + 0x2584) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02027544(self, i);
        func_02027698(self, i);
    }
}
}
