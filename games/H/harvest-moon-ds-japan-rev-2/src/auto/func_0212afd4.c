#include "m2c.h"
s32 func_020b2e50(void);
s32 func_020b2e64(void);
s32 func_020b2e14(void);
s32 func_020b2e28(void);
void func_0212ad44(u16 *, s32, s32);
void func_0212afd4(void) {
    u16 *p = (u16 *) 0x06003542;
    func_0212ad44(p + 4, func_020b2e50(), 3);
    func_0212ad44(p + 8, func_020b2e64(), 3);
    func_0212ad44(p + 0x24, func_020b2e14(), 3);
    func_0212ad44(p + 0x28, func_020b2e28(), 3);
}
