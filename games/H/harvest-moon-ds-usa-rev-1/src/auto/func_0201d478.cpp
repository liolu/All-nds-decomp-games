#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202e664(void *, void *, u32, void *, void *);
extern void func_0202ec7c(void *, s32, s32, void *, s32, s32);
extern void func_0201e904(void *, s32, ...);
extern void func_0201eac8(void *, s32);
extern const u32 data_02183c18;
extern u8 data_02183c2c[];
extern u8 data_021829ec[];
void func_0201d478(u8 *self) {
    {
        B b;
        func_0202e664(&b, self + 0xBB2C, data_02183c18, self + 0x78FC, data_02183c2c);
        func_0202ec7c(&b, 0x1B, 9, data_021829ec, *(s32 *) (self + 0x4150) + 1, 9);
    }
    for (s32 i = 0x18; i <= 0x29; i++) {
        func_0201e904(self, i);
        func_0201eac8(self, i);
    }
}
}
