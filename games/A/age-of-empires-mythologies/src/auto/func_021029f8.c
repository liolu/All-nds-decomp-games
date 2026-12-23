/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102a3c();                                /* extern */
M2C_UNK func_02102ab0();                    /* extern */
M2C_UNK func_02103e68();                         /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
M2C_UNK func_02115554();               /* extern */
extern void *data_02152f60;

s32 func_021029f8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;

    temp_r4 = func_02102a3c();
    temp_r7 = func_02114e50();
    temp_r0 = M2C_FIELD(data_02152f60, s32(**)(s32), 0x18)(temp_r4);
    if (temp_r0 != 0) {
        func_02115554(temp_r0, 0, temp_r4);
        func_02102ab0(temp_r0, arg0);
        func_02103e68(temp_r0);
    }
    func_02114e64(temp_r7);
    return temp_r0;
}
