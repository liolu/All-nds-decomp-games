/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a4bc0();                        /* extern */
s32 func_020a4bd4();                        /* extern */
s32 func_020a57b4();                                /* extern */
M2C_UNK func_020b9230();              /* extern */
M2C_UNK func_020b9240();              /* extern */
extern M2C_UNK data_02148b20;

s32 func_0207b4a4(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6                     = func_020a57b4();
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    func_020b9240(&data_02148b20, arg1);
    func_020b9230(&data_02148b20, arg1);
    if ((func_020a4bc0(temp_r6, arg1) != 0) && (func_020a4bd4(temp_r6, arg1) != 0)) {
        return 1;
    }
    M2C_FIELD(arg0, s8 *, 0x75) = 1;
    return 0;
}
