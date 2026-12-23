/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208ce40();                         /* extern */
extern M2C_UNK data_020d3ed0;

s32 func_0208cb80(void *arg0) {
    s32 var_r0;

    func_0208ce40(1);
    var_r0 = 1;
    if (!(M2C_FIELD(&data_020d3ed0, u16 *, 0x38) & 1)) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&data_020d3ed0, u16 *, 8);
        M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&data_020d3ed0, u16 *, 0xA);
        M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_020d3ed0, u16 *, 0xC);
        M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(&data_020d3ed0, u16 *, 0xE);
        var_r0                    = 0;
    }
    return var_r0;
}
