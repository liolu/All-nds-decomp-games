#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202e664(void *, void *, u32, void *, void *);
extern void func_0202ec7c(void *, s32, s32, void *, s32, s32);
extern void func_0207c238(void *, s32);
extern void func_0207c384(void *, s32);
extern const u32 data_02183c18;
extern u8 data_02183c2c[];
extern u8 data_02191cd0[];
void func_0207c0d4(u8 *self) {
    if (*(s32 *) (self + 0x42A8) != 0) {
        B b;
        func_0202e664(&b, self + 0x764C, data_02183c18, self + 0x464C, data_02183c2c);
        func_0202ec7c(&b, 0x1B, 9, data_02191cd0, *(s32 *) (self + 0x42AC) + 1, *(s32 *) (self + 0x42A8) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_0207c238(self, i);
        func_0207c384(self, i);
    }
}
}
