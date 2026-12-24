/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213a7f8();                         /* extern */
extern M2C_UNK data_021fb4b0;

s32 func_0213a48c(void *arg0) {
    s32 var_r0;

    func_0213a7f8(1);
    var_r0 = 1;
    if (!(M2C_FIELD(&data_021fb4b0, u16 *, 0x38) & 1)) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&data_021fb4b0, u16 *, 8);
        M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&data_021fb4b0, u16 *, 0xA);
        M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_021fb4b0, u16 *, 0xC);
        M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(&data_021fb4b0, u16 *, 0xE);
        var_r0                    = 0;
    }
    return var_r0;
}
