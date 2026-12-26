/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_GetAllowedChannel(void);
void func_ov123_020c3354(s32);
void func_ov123_020c3374(s32);
s32 func_ov123_020c2770(void *, u16);
void func_ov123_020c2798(void);

u16 func_ov123_020c2874(u16 arg0) {
    u32 ch;
    u16 n;

    ch = WM_GetAllowedChannel();
    if (ch == 0x8000) {
        func_ov123_020c3354(3);
        func_ov123_020c3374(9);
        return 3;
    }
    if (ch == 0) {
        func_ov123_020c3354(0x16);
        func_ov123_020c3374(9);
        return 0x18;
    }
    n = arg0;
    if (((1 << (n - 1)) & ch) == 0) {
        do {
            n = n + 1;
            if (n > 0x10) {
                return 0x18;
            }
        } while (((1 << (n - 1)) & ch) == 0);
    }
    return func_ov123_020c2770((void *) func_ov123_020c2798, n);
}
