#include "m2c.h"

extern void *data_0209b134;
extern void *data_0209b138;

s32 func_02067c10(s32 arg0, s32 arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(((arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C)), u16 *, 6);
    if ((temp_r2 != 0xFFFF) &&
        (M2C_FIELD(((temp_r2 * M2C_FIELD(data_0209b134, s32 *, 0x10)) + M2C_FIELD(data_0209b134, s32 *, 0x2C)), u8 *, 0xA) ==
         1)) {
        return 1;
    }
    return 0;
}
