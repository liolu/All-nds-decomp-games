#include "m2c.h"

s32 func_0200c0c4(); /* extern */
s32 func_02017464();               /* extern */
M2C_UNK func_020175ec();                    /* extern */
extern M2C_UNK data_020f0b58;
extern M2C_UNK data_020f3eb0;

s32 func_020c0e74(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = func_02017464(M2C_FIELD(&data_020f0b58, s32 *, 0x9EC), 0x2000, 0x02000002);
    }
    if (func_0200c0c4(&data_020f3eb0, M2C_FIELD(arg0, s32 *, 4), 0, 0x20) != 0x20) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0 != 0) {
            func_020175ec(temp_r0, 0x02000002);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        return 0;
    }
    return 1;
}
