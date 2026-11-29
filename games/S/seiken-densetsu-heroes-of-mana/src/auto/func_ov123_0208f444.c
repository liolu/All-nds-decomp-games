/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02063b6c(void);
s32 func_ov123_0208d184(void);
s32 func_ov123_0208d1fc(s32);
s32 func_ov123_0208ed5c(s32, s32);
s32 func_ov123_0208ef0c(s32);
s32 func_ov123_0208f02c(s32);
s32 func_ov123_0208f1b4(s32);
s32 func_ov123_0208f258(s32);

s32 func_ov123_0208f444(void) {
    s32 a;
    s32 v;
    s32 t;
    a = func_ov123_0208d1fc(0x10);
    v = func_ov123_0208d184();
    t = func_ov123_02063b6c();
    if (v == 2 && t == 3) {
        v = func_ov123_0208f258(a);
    } else if (v == 6) {
        v = func_ov123_0208ed5c(a, v);
    } else if (t == 3 || t == 6) {
        v = func_ov123_0208ed5c(a, v);
        if (v != 7) {
            if (v == 3) {
                v = func_ov123_0208f1b4(a);
            } else if (v == 4) {
                v = func_ov123_0208f02c(a);
            } else if (v == 5) {
                v = func_ov123_0208ef0c(a);
            }
        }
    }
    return v;
}
