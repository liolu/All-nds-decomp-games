#include "m2c.h"

M2C_UNK func_02019920();       /* extern */
M2C_UNK func_02019b4c();       /* extern */
M2C_UNK func_02019d78();       /* extern */

s32 func_0203cdd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_ip;

    temp_ip = M2C_FIELD((arg0 + (arg2 * 4)), void **, 0x810);
    if (M2C_FIELD(temp_ip, s32 *, 0xC) != 0) {
        M2C_FIELD(temp_ip, s32 *, 0) = arg1;
        if (arg3 == 0) {
            if (M2C_FIELD(M2C_FIELD(temp_ip, void **, 0x10), s32 *, 8) == 0) {
                M2C_FIELD(temp_ip, s32 *, 4) = 0;
                func_02019b4c(M2C_FIELD(temp_ip, void **, 0x10), arg4, arg1, arg5);
            } else {
                M2C_FIELD(temp_ip, s32 *, 4) = 1;
                func_02019920(M2C_FIELD(temp_ip, void **, 0x10), arg4, arg1, arg5);
            }
        } else {
            M2C_FIELD(temp_ip, s32 *, 4) = 2;
            func_02019d78(M2C_FIELD(temp_ip, void **, 0x10), arg4, arg1, arg5);
        }
    }
    return arg2;
}
