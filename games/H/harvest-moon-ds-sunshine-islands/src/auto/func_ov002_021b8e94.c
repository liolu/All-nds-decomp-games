#include "m2c.h"

s32 func_02034148();                        /* extern */
s32 func_02035544();                                /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021b8e94(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x1E) != 0) && (func_02034148(data_020f57c0, M2C_FIELD(arg0, s16 *, 0x1C)) == 0)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x1F) != 4) && (M2C_FIELD(arg0, u8 *, 0x1F) != func_02035544())) {
        return 0;
    }
    return 1;
}
