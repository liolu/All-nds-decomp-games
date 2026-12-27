#include "m2c.h"
extern u8 data_022ed258[], data_022ed25c[], data_022ed260[];
void func_0214b428(s32);
void func_0214b494(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022ed258 + i * 12) = a;
    *(volatile s32 *) (data_022ed260 + i * 12) = b;
    func_0214b428(1 << (i + 3));
    *(volatile s32 *) (data_022ed25c + i * 12) = 1;
}
