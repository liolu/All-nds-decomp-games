/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern void (*data_ov123_020de330)(s32);

s32 func_ov123_020a49a8(s32 arg0) {
    if (data_ov123_020de330 != NULL) {
        data_ov123_020de330(arg0);
    }
    return 0;
}
