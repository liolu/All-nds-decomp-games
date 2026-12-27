#include "m2c.h"
extern u8 data_022c2038[], data_022c203c[], data_022c2040[];
void func_02143874(s32);
void func_021438e0(s32 i, s32 a, s32 b) {
    *(volatile s32 *) (data_022c2038 + i * 12) = a;
    *(volatile s32 *) (data_022c2040 + i * 12) = b;
    func_02143874(1 << (i + 3));
    *(volatile s32 *) (data_022c203c + i * 12) = 1;
}
