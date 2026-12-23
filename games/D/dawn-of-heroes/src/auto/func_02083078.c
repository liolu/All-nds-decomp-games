/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020830bc();                                /* extern */
M2C_UNK func_02083130();                    /* extern */
M2C_UNK func_020844e8();                         /* extern */
M2C_UNK func_02092d60();               /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
extern void *data_020a7110;

s32 func_02083078(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = func_020830bc();
    temp_r7 = func_02094fc8();
    temp_r0 = M2C_FIELD(data_020a7110, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_02092d60(temp_r0, 0, temp_r4);
        func_02083130(temp_r0, arg0);
        func_020844e8(temp_r0);
    }
    func_02094fdc(temp_r7);
    return temp_r0;
}
