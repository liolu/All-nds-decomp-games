#include "m2c.h"
struct B {
    u8 b[0x34];
};
extern "C" {
extern void func_0202e664(void *, void *, u32, void *, void *);
extern void func_0202ec7c(void *, s32, s32, void *, s32, s32);
extern void func_02027ef4(void *, s32);
extern void func_02028048(void *, s32);
extern const u32 data_02183c18;
extern u8 data_02183c2c[];
extern u8 data_0218431c[];
void func_02027d84(u8 *self) {
    if (*(s32 *) (self + 0x2584) != 0) {
        B b;
        func_0202e664(&b, self + 0x592c, data_02183c18, self + 0x292c, data_02183c2c);
        func_0202ec7c(&b, 0x1B, 9, data_0218431c, *(s32 *) (self + 0x258C) + 1, *(s32 *) (self + 0x2584) + 1);
    }
    for (s32 i = 0; i < 0x15; i++) {
        func_02027ef4(self, i);
        func_02028048(self, i);
    }
}
}
