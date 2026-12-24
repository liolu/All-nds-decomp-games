/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02101fc8();                                /* extern */
s32 func_02102574();                                /* extern */
s32 func_021108f8();                        /* extern */
s32 func_02112c4c();                        /* extern */
M2C_UNK func_02112ca4();                    /* extern */
M2C_UNK func_02136e14();               /* extern */
extern M2C_UNK data_021f2250;

void func_02102764(s32 arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) && (func_02102574() != 0) && (func_02101fc8() != 0)) {
        temp_r0 = func_021108f8(func_02101fc8(), arg0);
        if ((temp_r0 != 0) && (temp_r0 != -1) &&
            (func_02112c4c(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 4), temp_r0) != 0)) {
            func_02112ca4(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 4), temp_r0);
        }
    }
    func_02136e14(arg0, 0, 0xC);
}
