/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207cd44();                 /* extern */
s32 func_ov000_021da800(); /* extern */
extern void *data_020ca580;

s32 func_0207e6bc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_ov000_021da800(arg0, -0x40, -0x40, 0x140, 0x100);
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(data_020ca580, s32 *, 0x1B798));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) - M2C_FIELD(data_020ca580, s32 *, 0x1B79C));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x74) & 0x8000;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_0207cd44(arg0, 1);
}
