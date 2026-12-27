#include "m2c.h"
extern const u32 data_0216c9a0;
extern u8 data_02169d6c[];
void func_02006c84(u8 *, s32, s32, s32, s32, u16);
void func_02024c0c(u8 *, u16, u8 *, s32, s32, void *, s32);
void func_02006b48(u8 *self, s32 a1) {
    s32 n = *(s32 *) (self + 0x23C0) - 1;
    func_02006c84(self, (n % 7) * 4 + 4, (n / 7) * 3 + 8, 4, 3, 0);
    *(s32 *) (self + 0x23C0) = a1;
    n                        = a1 - 1;
    func_02006c84(self, (n % 7) * 4 + 4, (n / 7) * 3 + 8, 4, 3, (data_0216c9a0 >> 5) + 4 + 0x4000);
    func_02024c0c(self + 0x3CC + 0x2000, *(u16 *) (self + 0x23C6) + 0x10, self + 0x1A4 + 0x1C00, 0x1C, 1, data_02169d6c, a1);
}
