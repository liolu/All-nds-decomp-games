/* compiler: 1.2/sp2p3 -O1,p -thumb */
#include "m2c.h"
extern u8 data_ov123_020de34c[];
s32 func_ov123_020a5244(s32 a);
s32 func_0200ec4c(void *a, s32 *b, s32 c);
s32 func_ov123_020a4d40(void) {
    s32 k;
    s32 L;
    s32 r = -1;
    if (func_ov123_020a5244(0) != 0) {
        k = 0;
        do {
            func_0200ec4c(data_ov123_020de34c, &L, 1);
            if (L == 0xE) {
                r = k;
            }
        } while (k != 0);
    }
    return r;
}
