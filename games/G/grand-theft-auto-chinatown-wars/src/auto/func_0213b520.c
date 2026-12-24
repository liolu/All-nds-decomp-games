/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213b4d4(); /* extern */
M2C_UNK func_0213b8b4();                            /* extern */
extern M2C_UNK data_021fb578;
extern M2C_UNK func_0213b8a8;

s32 func_0213b520(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_0213b4d4(arg0, arg1, &func_0213b8a8, 0);
    M2C_FIELD(&data_021fb578, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_0213b8b4();
    }
    return M2C_FIELD(&data_021fb578, s32 *, 0x2C);
}
