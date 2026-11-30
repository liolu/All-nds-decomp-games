/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_GetAllowedChannel(void);
void func_ov123_020c7718(s32);
void func_ov123_020c7738(s32);
s32 func_ov123_020c6b34(void *, u16);
void func_ov123_020c6b5c(void);

u16 func_ov123_020c6c38(u16 arg0) {
    u32 ch;
    u16 n;

    ch = WM_GetAllowedChannel();
    if (ch == 0x8000) {
        func_ov123_020c7718(3);
        func_ov123_020c7738(9);
        return 3;
    }
    if (ch == 0) {
        func_ov123_020c7718(0x16);
        func_ov123_020c7738(9);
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
    return func_ov123_020c6b34((void *) func_ov123_020c6b5c, n);
}
