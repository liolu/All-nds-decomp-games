#include "m2c.h"
s32 func_020b41dc(void);
s32 func_020b41f0(void);
s32 func_020b41a0(void);
s32 func_020b41b4(void);
void func_0212ca28(u16 *, s32, s32);
void func_0212ccb8(void) {
    u16 *p = (u16 *) 0x06003542;
    func_0212ca28(p + 4, func_020b41dc(), 3);
    func_0212ca28(p + 8, func_020b41f0(), 3);
    func_0212ca28(p + 0x24, func_020b41a0(), 3);
    func_0212ca28(p + 0x28, func_020b41b4(), 3);
}
