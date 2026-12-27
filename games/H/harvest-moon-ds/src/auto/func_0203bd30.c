/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
void func_0202c830(void *, void *, s32, s32, s32, s32, s32);
void func_02030780(void *, s32, s32, void *, s32);
void func_02030bf0(void *, s32, s32, s32, s32, s32, s32);
extern s8 data_02185b90[], data_02185b9c[], data_02185ba4[], data_02185bb0[], data_02185bb8[];
extern u8 *data_021c8c5c;
void func_0203bd30(s8 *self, s32 x, s32 y, s32 n, u32 a, u32 b) {
    s32 kind = data_021c8c5c[0x8E5C];
    s32 m;
    f32 pa;
    f32 pb;
    if (kind == 2) {
        func_02030780(self, x, y, data_02185b90, n + 1);
    } else if (kind == 3) {
        func_02030780(self, x, y, data_02185b9c, n + 1);
    } else if (kind == 4) {
        func_02030780(self, x, y, data_02185ba4, n + 1);
    } else if (kind == 5) {
        func_02030780(self, x, y, data_02185bb0, n + 1);
    } else if (kind == 1) {
        func_02030780(self, x, y, data_02185bb8, n + 1);
    }
    m = a / *(u32 *) (self + 0xBAA4);
    if (m > 0) {
        func_02030bf0(self, (x + 9) * 8 + 0x28, y * 8 + 8, 0x29, 1, 0, 0);
    }
    m = b / *(u32 *) (self + 0xBAA4);
    if (m > 0) {
        func_02030bf0(self, (x + 0x18) * 8 + 0x28, y * 8 + 8, 0x29, 1, 0, 0);
    }
    m  = *(s32 *) (self + 0xBAA4);
    pa = 72.0f * ((f32) (a % (u32) m) / (f32) m);
    pb = 72.0f * ((f32) (b % (u32) m) / (f32) m);
    func_0202c830(self + 0x37F8, self + 0x3220, x + 0xA, y + 2, 0x12, (u32) pa, (u32) pb);
}
