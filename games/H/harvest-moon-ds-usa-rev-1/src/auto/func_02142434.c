#include "m2c.h"
extern u8 data_022c9c78[], data_022c9c7c[], data_022c9c80[];
void func_021424a8(s32);
void func_02142434(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022c9c78 + i * 12) = a;
    *(volatile s32 *) (data_022c9c80 + i * 12) = b;
    func_021424a8(1 << (i + 3));
    *(volatile s32 *) (data_022c9c7c + i * 12) = 1;
}
