#include "m2c.h"
s32 func_020baf50(void);
s32 func_020baf3c(void);
s32 func_020baf8c(void);
s32 func_020baf78(void);
void func_0212cfc0(u16 *, s32, s32);
void func_0212cb80(void) {
    u16 *p = (u16 *) 0x06003542;
    func_0212cfc0(p + 4, func_020baf50(), 3);
    func_0212cfc0(p + 8, func_020baf3c(), 3);
    func_0212cfc0(p + 0x24, func_020baf8c(), 3);
    func_0212cfc0(p + 0x28, func_020baf78(), 3);
}
