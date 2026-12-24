/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135b94();                   /* extern */
M2C_UNK func_02135be8();                   /* extern */
extern M2C_UNK data_ov001_0221c2b0;
extern M2C_UNK data_ov001_0221c344;

void func_ov001_02200c74(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg2 > 0)) {
        func_02135b94(&data_ov001_0221c344);
        M2C_FIELD(&data_ov001_0221c2b0, M2C_UNK (**)(s32), 0xC)(arg1);
        func_02135be8(&data_ov001_0221c344);
    }
}
