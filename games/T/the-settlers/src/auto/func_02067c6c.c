#include "m2c.h"

extern void *data_0209b134;
extern void *data_0209b138;

void func_02067c6c(s32 arg0, s32 arg1) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(((arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C)), u16 *, 6);
    if (temp_r3 == 0xFFFF) {
        return;
    }
    M2C_FIELD(((temp_r3 * M2C_FIELD(data_0209b134, s32 *, 0x10)) + M2C_FIELD(data_0209b134, s32 *, 0x2C)), s8 *, 3) = 1;
}
