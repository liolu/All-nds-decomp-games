#include "m2c.h"
s32 func_0212d350(void);
void func_0212d364(s32);
void func_01ff81c0(u32 ch, u32 src, u32 dst, u32 ctrl) {
    s32 enabled     = func_0212d350();
    volatile u32 *p = (volatile u32 *) (0x040000B0 + ch * 12);

    *(volatile u32 *) (0x040000B0 + ch * 12) = src;
    *(p + 1)                                 = dst;
    *(p + 2)                                 = ctrl;
    func_0212d364(enabled);
}
