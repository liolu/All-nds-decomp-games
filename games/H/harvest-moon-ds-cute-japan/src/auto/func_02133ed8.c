#include "m2c.h"
s32 func_020b7d94(void);
s32 func_020b7da8(void);
s32 func_020b7d58(void);
s32 func_020b7d6c(void);
void func_02133c48(u16 *, s32, s32);
void func_02133ed8(void) {
    u16 *p = (u16 *) 0x06003542;
    func_02133c48(p + 4, func_020b7d94(), 3);
    func_02133c48(p + 8, func_020b7da8(), 3);
    func_02133c48(p + 0x24, func_020b7d58(), 3);
    func_02133c48(p + 0x28, func_020b7d6c(), 3);
}
