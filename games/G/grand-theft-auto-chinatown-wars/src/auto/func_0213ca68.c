/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213ca84();
extern M2C_UNK data_021fbec0;

s32 func_0213ca68(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0213ca84(arg0, arg1, 0xF00);
    if (temp_r0 == 0) {
        M2C_FIELD(M2C_FIELD(&data_021fbec0, void **, 4), s16 *, 0x16) = 0;
    }
    return temp_r0;
}
