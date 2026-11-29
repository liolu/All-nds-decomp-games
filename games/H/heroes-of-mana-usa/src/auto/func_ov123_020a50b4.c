#include "m2c.h"
s32 func_020118a8(s32, s32);
void func_0201185c(s32, void (*)(void));
void func_0200e7e8(void *, u32);
void WaitByLoop(s32);
s32 func_ov123_020a51c8(s32, s32, s32, s32);
void func_ov123_020a4fc4(void);
void func_ov123_020a50b4(s32 a, u32 b, void *c) {
    while (func_020118a8(4, 1) == 0) {
    }
    func_0201185c(4, func_ov123_020a4fc4);
    func_0200e7e8(c, b);
    for (;;) {
        if (func_ov123_020a51c8(2, a, b, (s32) c) == 1) {
            return;
        }
        WaitByLoop(0x40000);
    }
}
