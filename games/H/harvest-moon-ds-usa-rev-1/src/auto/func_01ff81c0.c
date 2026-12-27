#include "m2c.h"
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_01ff81c0(u32 ch, u32 src, u32 dst, u32 ctrl) {
    s32 enabled     = func_02143e7c();
    volatile u32 *p = (volatile u32 *) (0x040000B0 + ch * 12);

    *(volatile u32 *) (0x040000B0 + ch * 12) = src;
    *(p + 1)                                 = dst;
    *(p + 2)                                 = ctrl;
    func_02143e90(enabled);
}
