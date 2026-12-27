#include "m2c.h"
extern u8 data_022c04fc[], data_022c0500[], data_022c0504[];
void func_0214198c(s32);
void func_021419f8(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022c04fc + i * 12) = a;
    *(volatile s32 *) (data_022c0504 + i * 12) = b;
    func_0214198c(1 << (i + 3));
    *(volatile s32 *) (data_022c0500 + i * 12) = 1;
}
