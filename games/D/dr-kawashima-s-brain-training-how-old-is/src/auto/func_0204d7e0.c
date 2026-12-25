/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 func_0204d9c0(void);
void func_0204d9d0(s32 *arg0, s32 *arg1, u32 arg2, u32 arg3);
void func_0200420c(s32 arg0, s32 arg1, u32 arg2);

void func_0204d7e0(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    volatile u16 sp0;
    volatile u16 sp2;

    sp0 = func_0204d9c0();
    sp2 = sp0;
    func_0204d9d0(&arg0, &arg1, arg2, (u32) (sp2 << 0x10) >> 0x1E);
    func_0200420c(arg0, arg1, arg2);
}
