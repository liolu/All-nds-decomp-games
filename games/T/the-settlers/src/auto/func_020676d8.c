#include "m2c.h"

u16 *func_02053d48();                       /* extern */
extern s32 data_0209b134;
extern void *data_0209b138;

u16 func_020676d8(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u8 temp_r0;

    temp_r2 = (arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C);
    temp_r0 = M2C_FIELD(temp_r2, u8 *, 1);
    if ((temp_r0 != 6) && (temp_r0 != 8)) {
        return *func_02053d48(data_0209b134, M2C_FIELD(temp_r2, u16 *, 6));
    }
    return 0xFFFFU;
}
