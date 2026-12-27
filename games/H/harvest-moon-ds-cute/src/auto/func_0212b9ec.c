#include "m2c.h"
extern u8 data_022d07ec[], data_022d07f0[], data_022d07f4[];
void func_0212ba60(s32);
void func_0212b9ec(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022d07ec + i * 12) = a;
    *(volatile s32 *) (data_022d07f4 + i * 12) = b;
    func_0212ba60(1 << (i + 3));
    *(volatile s32 *) (data_022d07f0 + i * 12) = 1;
}
