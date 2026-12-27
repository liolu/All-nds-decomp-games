#include "m2c.h"
s32 func_020b0074(void);
s32 func_020b0060(void);
s32 func_020b00b0(void);
s32 func_020b009c(void);
void func_02121fe0(u16 *, s32, s32);
void func_02121b78(void) {
    u16 *p = (u16 *) 0x06003542;
    func_02121fe0(p + 4, func_020b0074(), 3);
    func_02121fe0(p + 8, func_020b0060(), 3);
    func_02121fe0(p + 0x24, func_020b00b0(), 3);
    func_02121fe0(p + 0x28, func_020b009c(), 3);
}
