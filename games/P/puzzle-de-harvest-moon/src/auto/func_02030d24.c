#include "m2c.h"

s32 func_02030d24(void *arg0, s32 arg1, s32 arg2) {
    void *temp_ip;

    temp_ip = arg0 + (arg1 * 4);
    if (arg2 == M2C_FIELD(temp_ip, s32 *, 0x60)) {
        return 0;
    }
    M2C_FIELD(temp_ip, s32 *, 0x60) = arg2;
    M2C_FIELD((((arg1 + 0x16) * 0x30) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 8)), s16 *, 0x1C) =
        (s16) (((arg2 - 2) * 0x21) + 0x9C);
    return 1;
}
