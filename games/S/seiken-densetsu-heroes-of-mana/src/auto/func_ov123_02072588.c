/* compiler: 1.2/sp2p3 */
/* near start: 35 diffs with profile "1.2/sp2p3" */
#include "m2c.h"
extern void func_02011008(void *, void *, s32);
extern s32 func_02023c6c(void *, void *, s32);
extern void func_ov123_0207340c(void *);

void func_ov123_02072588(u8 *a, u8 *b) {
    u8 old;
    u8 *q;
    u8 len;
    u8 *p;
    func_02011008(b + 2, a + 0x54, 0x20);
    q   = b + 0x22;
    old = a[0x30];
    b   = (u8 *) ((s32) b + 0x23);
    len = *q;
    if (old != 0 && len == 0x20 && func_02023c6c(a + 0x74, b, 0x20) == 0) {
        a[0x31] = 1;
    } else {
        if (old != 0) {
            func_ov123_0207340c(a);
        }
        if (len == 0) {
            a[0x30] = 0;
        } else {
            func_02011008(b, a + 0x74, 0x20);
            a[0x30] = 1;
        }
        a[0x31] = 0;
    }
    p                   = b + len;
    *(u16 *) (a + 0x32) = (p[0] << 8) + p[1];
    a[0x455]            = 2;
}
