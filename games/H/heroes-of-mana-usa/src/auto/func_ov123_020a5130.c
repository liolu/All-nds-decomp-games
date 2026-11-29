/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0200e7cc(void *, u32);
s32 func_020118a8(s32, s32);
void func_0201185c(s32, void *);
void WaitByLoop(u32);
s32 func_ov123_020a51c8(s32, void *, u16, void *);
extern void func_ov123_020a4fc4(void);

s32 func_ov123_020a5130(void *arg0, u32 arg1, void *arg2) {
    func_0200e7cc(arg2, arg1);
    do {
    } while (func_020118a8(4, 1) == 0);
    func_0201185c(4, (void *) func_ov123_020a4fc4);
    for (;;) {
        if (func_ov123_020a51c8(1, arg0, (u16) arg1, arg2) == 1) {
            break;
        }
        WaitByLoop(0x40000);
    }
    func_0200e7cc(arg2, arg1);
    return 1;
}
