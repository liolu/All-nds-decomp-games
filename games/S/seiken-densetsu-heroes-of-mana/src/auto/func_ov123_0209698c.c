/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020dcc20;

s32 func_ov123_0209e620(void **a);
s32 func_ov123_0209e6c8(void **a);

s32 func_ov123_0209698c(void **arg0) {
    u8 *p;

    if (data_ov123_020dcc20 == NULL) {
        return 0;
    }
    *arg0 = data_ov123_020dcc20 + 0x624;
    p     = data_ov123_020dcc20;
    if (p[0x369] == 2 || ((volatile u8 *) p)[0x369] == 3) {
        return func_ov123_0209e620(arg0);
    }
    return func_ov123_0209e6c8(arg0);
}
