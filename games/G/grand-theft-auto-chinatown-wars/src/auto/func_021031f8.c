/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02103290();                            /* extern */
s32 func_021128a0();             /* extern */
extern M2C_UNK data_0216bd14;
extern M2C_UNK data_021f2250;

s32 func_021031f8(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_021128a0(M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s32 *, 4), arg0, &data_0216bd14);
    func_02103290();
    return temp_r4;
}
