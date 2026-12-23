/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e7124();                            /* extern */
s32 func_020f069c();             /* extern */
extern M2C_UNK data_0214f84c;
extern M2C_UNK data_02160004;

s32 func_020e708c(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_020f069c(M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s32 *, 4), arg0, &data_0214f84c);
    func_020e7124();
    return temp_r4;
}
