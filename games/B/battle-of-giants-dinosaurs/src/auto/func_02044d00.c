/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02044cb8();         /* extern */
M2C_UNK func_02045094();                            /* extern */
extern M2C_UNK data_020c46d4;
extern M2C_UNK func_02045088;

s32 func_02044d00(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_02044cb8(arg0, &func_02045088, 0);
    M2C_FIELD(&data_020c46d4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_02045094();
    }
    return M2C_FIELD(&data_020c46d4, s32 *, 0x24);
}
