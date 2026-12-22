/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b8c0c();                    /* extern */
s32 func_020c91ac(); /* extern */
void *func_020db318();                              /* extern */
extern M2C_UNK func_020db26c;

s32 func_020db1e4(void *arg0) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_020db318();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = func_020c91ac(M2C_FIELD(temp_r0, s32 *, 0), 0x14, 0, &func_020db26c, 0);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = func_020b8c0c(M2C_FIELD(temp_r0, s32 *, 4), 0x3C);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    return 1;
}
