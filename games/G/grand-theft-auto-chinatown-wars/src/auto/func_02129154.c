/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212c104();
s32 func_021290e8();
extern M2C_UNK data_021f94e4;

s32 func_02129154(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), void **, 0xA4);
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, u8 *, 9) != 0) {
            return func_0212c104((s32) temp_r0);
        }
        return func_021290e8((s32) temp_r0);
    }
    return 1;
}
