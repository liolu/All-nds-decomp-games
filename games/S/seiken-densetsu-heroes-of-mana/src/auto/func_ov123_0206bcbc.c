/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void OS_WakeupThreadDirect(void *);
extern s32 func_0200e18c(void *);
extern void func_ov123_0206bd20(s32, s32, s32, s32, s32, s32);
extern void *volatile data_ov123_020da704;
void func_ov123_0206bcbc(s32 a, s32 b, s32 c, s32 d) {
    func_ov123_0206bd20(a, b, c, d, 0, 0);
    if (data_ov123_020da704 != 0) {
        if (func_0200e18c(data_ov123_020da704) == 0) {
            OS_WakeupThreadDirect(data_ov123_020da704);
        }
    }
}
