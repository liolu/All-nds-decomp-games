/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b064();                    /* extern */
M2C_UNK func_0201f3e0();                    /* extern */
s32 func_0201f40c();                             /* extern */
extern M2C_UNK data_0206c288;

void func_02039684(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_0206c288, s32 *, 8) != 0) {
        temp_r4 = func_0201f40c(M2C_FIELD(&data_0206c288, s32 *, 0));
        func_0201b064(1, 0x0200002D);
        func_0201f3e0(M2C_FIELD(&data_0206c288, s32 *, 0), M2C_FIELD(&data_0206c288, s32 *, 8));
        M2C_FIELD(&data_0206c288, s32 *, 8) = 0;
        M2C_FIELD(&data_0206c288, s32 *, 4) =
            (s32) (M2C_FIELD(&data_0206c288, s32 *, 4) + (func_0201f40c(M2C_FIELD(&data_0206c288, s32 *, 0)) - temp_r4));
    }
}
