#include "m2c.h"
s32 func_02143e7c(void);
void func_02143e90(s32);
void func_01ff8200(u32 ch, u32 src, u32 dst, u32 ctrl) {
    s32 enabled     = func_02143e7c();
    volatile u32 *p = (volatile u32 *) (ch * 12 + 0xB0 + 0x04000000);

    p[0] = src;
    p[1] = dst;
    p[2] = ctrl;
    {
        u32 a = *(volatile u32 *) 0x040000B0;
        u32 b = *(volatile u32 *) 0x040000B0;
    }
    if (ch == 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0x81400001;
    }
    func_02143e90(enabled);
}
