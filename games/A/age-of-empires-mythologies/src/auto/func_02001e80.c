/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ca8();                            /* extern */
M2C_UNK func_02115a8c();                            /* extern */
M2C_UNK func_02115aa0();                            /* extern */
s32 func_0211ad7c();                                /* extern */
M2C_UNK func_0211b140();                            /* extern */
extern M2C_UNK data_02153c88;

void func_02001e80(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_02153c88, u8 *, 1) != 0) {
        func_02115a8c();
        temp_r4 = func_0211ad7c();
        func_02115aa0();
        if (temp_r4 != M2C_FIELD(&data_02153c88, s32 *, 8)) {
            func_02001ca8();
            func_0211b140();
        }
    }
}
