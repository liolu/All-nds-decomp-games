/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_ov123_02076090(void *);
s32 *func_ov123_02076020(void *, s32);
s32 func_ov123_0208a79c(s32);
u16 func_ov123_0208a770(s32);
s32 func_ov123_0208cf74(u8 *p, s32 a, s32 b) {
    s32 n;
    s32 e;
    s32 i;
    n = func_ov123_02076090(*(void **) (p + 4));
    for (i = 0; i < n; i++) {
        e = *func_ov123_02076020(*(void **) (p + 4), i);
        if (a == func_ov123_0208a79c(e) && b == func_ov123_0208a770(e)) {
            return i;
        }
    }
    return -1;
}
