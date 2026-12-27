#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202f4a0(void *, void *, u32, void *, void *);
extern void func_0202fab8(void *, s32, s32, void *, s32, s32);
extern void func_02071c3c(void *, s32);
extern void func_02071d88(void *, s32);
extern const u32 data_021795a0;
extern u8 data_021795b4[];
extern u8 data_02186c70[];
void func_02071ad8(u8 *self) {
    if (*(s32 *) (self + 0x42A8) != 0) {
        B b;
        func_0202f4a0(&b, self + 0x764C, data_021795a0, self + 0x464C, data_021795b4);
        func_0202fab8(&b, 0x1B, 9, data_02186c70, *(s32 *) (self + 0x42AC) + 1, *(s32 *) (self + 0x42A8) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02071c3c(self, i);
        func_02071d88(self, i);
    }
}
}
