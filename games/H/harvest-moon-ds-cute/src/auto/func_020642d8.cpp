#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_020268bc(void *, void *, u32, void *, void *);
extern void func_02026ed4(void *, s32, s32, void *, s32, s32);
extern void func_0206443c(void *, s32);
extern void func_02064588(void *, s32);
extern const u32 data_0216c99c;
extern u8 data_0216c9a4[];
extern u8 data_021732f4[];
void func_020642d8(u8 *self) {
    if (*(s32 *) (self + 0x42A8) != 0) {
        B b;
        func_020268bc(&b, self + 0x764C, data_0216c99c, self + 0x464C, data_0216c9a4);
        func_02026ed4(&b, 0x1B, 9, data_021732f4, *(s32 *) (self + 0x42AC) + 1, *(s32 *) (self + 0x42A8) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_0206443c(self, i);
        func_02064588(self, i);
    }
}
}
