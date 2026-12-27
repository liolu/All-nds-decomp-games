#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202dc68(void *, void *, u32, void *, void *);
extern void func_0202e280(void *, s32, s32, void *, s32, s32);
extern void func_0207b4d8(void *, s32);
extern void func_0207b624(void *, s32);
extern const u32 data_02180fa0;
extern u8 data_02180fb0[];
extern u8 data_0218f07c[];
void func_0207b374(u8 *self) {
    if (*(s32 *) (self + 0x42A8) != 0) {
        B b;
        func_0202dc68(&b, self + 0x764C, data_02180fa0, self + 0x464C, data_02180fb0);
        func_0202e280(&b, 0x1B, 9, data_0218f07c, *(s32 *) (self + 0x42AC) + 1, *(s32 *) (self + 0x42A8) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_0207b4d8(self, i);
        func_0207b624(self, i);
    }
}
}
