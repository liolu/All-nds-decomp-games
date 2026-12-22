/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020a83b8(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r4;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x3C) > 0) || (M2C_FIELD(arg0, s32 *, 0x34) == -1)) {
        M2C_FIELD(arg3, void **, 0) = NULL;
        M2C_FIELD(arg3, s32 *, 4)   = 0;
        return 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
    temp_lr = M2C_FIELD(arg0, s32 *, 8);
    if ((arg1 >= (s32) (temp_lr + temp_r4)) && (arg1 < (s32) (temp_r4 + (temp_lr + M2C_FIELD(arg0, s32 *, 0x10))))) {
        temp_ip = M2C_FIELD(arg0, s32 *, 0xC);
        if ((arg2 >= temp_ip) && (arg2 < (s32) (temp_ip + M2C_FIELD(arg0, s32 *, 0x14)))) {
            M2C_FIELD(arg3, void **, 0) = arg0;
            M2C_FIELD(arg3, s32 *, 4)   = 4;
            return 1;
        }
    }
    M2C_FIELD(arg3, void **, 0) = NULL;
    M2C_FIELD(arg3, s32 *, 4)   = 0;
    return 0;
}
