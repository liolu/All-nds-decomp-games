/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                /* extern */
M2C_UNK func_020ab76c();                            /* extern */

s32 func_020c2910(void *arg0) {
    func_020ab76c();
    if ((M2C_FIELD(arg0, s32 *, 0x388) != -1) && (func_0202dbec(arg0, 0x1C, M2C_FIELD(arg0, s32 *, 0x384)) != 0)) {
        func_0202dbec(arg0, 0x1A, M2C_FIELD(arg0, s32 *, 0x388));
        M2C_FIELD(arg0, s32 *, 0x388) = -1;
    }
    return 1;
}
