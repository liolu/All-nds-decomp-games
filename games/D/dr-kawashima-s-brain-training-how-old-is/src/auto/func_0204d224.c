/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 func_0204d9b0(void);
void func_0204d600(u32 a, s32 *b, s32 *c);

void func_0204d224(s32 a, s32 b, s32 c, s32 d) {
    volatile u16 t;
    volatile u16 u;

    t = func_0204d9b0();
    u = t;
    func_0204d600((u32) (u << 16) >> 30, &a, &b);
    *(volatile s32 *) 0x0400101C = (a & 0x1FF) | (0x01FF0000 & (b << 16));
}
