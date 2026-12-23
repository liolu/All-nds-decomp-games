/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009378();                            /* extern */
M2C_UNK func_02015130();                            /* extern */
M2C_UNK func_02015134();                            /* extern */
M2C_UNK func_020b0d38();                         /* extern */
extern void *data_02109780;

void func_02052ea8(void) {
    s32 var_r1;

    var_r1 = 0;
    if ((data_02109780 != NULL) && (M2C_FIELD(data_02109780, s32 *, 4) != 0)) {
        var_r1 = 1;
    }
    if (var_r1 != 0) {
        func_020b0d38(M2C_FIELD(data_02109780, s32 *, 4));
        func_02015130();
        func_02009378();
        func_02015134();
        func_02009378();
    }
}
