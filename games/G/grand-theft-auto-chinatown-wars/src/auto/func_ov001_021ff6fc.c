/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 (*data_ov001_0221c100)(s32);

s32 func_ov001_021ff6fc(s32 arg0, s32 arg1) {
    if (arg1 > 0) {
        return data_ov001_0221c100(arg1);
    }
    return 0;
}
