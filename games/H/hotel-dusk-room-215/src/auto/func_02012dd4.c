#include "m2c.h"

s32 func_02009554();              /* extern */
s32 func_02098bec();                       /* extern */
s32 func_020a1a5c();                          /* extern */
extern M2C_UNK data_020fd840;
extern M2C_UNK data_0211018c;

s32 func_02012dd4(void *arg0) {
    if ((func_02098bec(&data_0211018c) != 0) && (func_02009554(&data_020fd840, 0xA) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x36D2) = 1;
    }
    if (func_020a1a5c(arg0 + 4) == 0) {
        return 3;
    }
    return 0;
}
