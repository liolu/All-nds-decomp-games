/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov007_020fe46c();                       /* extern */
M2C_UNK func_ov007_020fe508();                   /* extern */
extern void *data_020a789c;
extern s32 data_020bff24;
extern s32 *data_020bff28;

s32 func_02029f84(void) {
    if (*data_020bff28 != 0) {
        func_ov007_020fe508(data_020bff24 + 0x24C);
        *data_020bff28                         = 0;
        M2C_FIELD(data_020a789c, s32 *, 0x140) = 0;
        return 0;
    }
    if ((func_ov007_020fe46c(data_020bff24 + 0x24C) != 0) && (*data_020bff28 == 0)) {
        return 1;
    }
    return 0;
}
