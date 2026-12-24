/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213a948();                  /* extern */
M2C_UNK func_0213ab4c();                            /* extern */
extern M2C_UNK data_021fb4ec;
extern M2C_UNK func_0213ab40;

s32 func_0213a984(void) {
    s32 temp_r0;

    temp_r0                                = func_0213a948(&func_0213ab40, 0);
    M2C_FIELD(&data_021fb4ec, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0213ab4c();
    }
    return M2C_FIELD(&data_021fb4ec, s32 *, 0x10);
}
