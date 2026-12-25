/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern u32 func_02006a40(void);
extern u32 func_02006a54(u32);
extern u32 func_02004aa8(s32);
extern u32 func_02004b60(u32);
extern void WaitByLoop(s32);

void func_0200ed1c(s32 a0, s32 *a1) {
    u32 flag;
    for (;;) {
        *(u32 *) ((s8 *) a1 + 4) = func_02006a40();
        flag                     = func_02004b60(0x27fffe8) & 0x40;
        *(u32 *) ((s8 *) a1 + 0) = flag;
        if (flag != 0) {
            return;
        }
        if (func_02004aa8(a0) == 0) {
            return;
        }
        func_02006a54(*(u32 *) ((s8 *) a1 + 4));
        WaitByLoop(1);
    }
}
