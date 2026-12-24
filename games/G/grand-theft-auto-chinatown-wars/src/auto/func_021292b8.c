/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129230();
s32 func_0212c14c();
s32 func_02129268();
extern M2C_UNK data_021f94e4;

s32 func_021292b8(s32 arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), void **, 0xA4);
    if (temp_r1 != NULL) {
        if ((u32) (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 0xF6) <= 1U) {
            return func_02129230(arg0, (s32) temp_r1);
        }
        if (M2C_FIELD(temp_r1, u8 *, 9) != 0) {
            return func_0212c14c(arg0, (s32) temp_r1);
        }
        return func_02129268(arg0, (s32) temp_r1);
    }
    *(M2C_UNK *) arg0 = 0;
    return 0;
}
