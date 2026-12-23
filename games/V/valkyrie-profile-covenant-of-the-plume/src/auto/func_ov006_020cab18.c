#include "m2c.h"

s32 func_0204e330();                         /* extern */
M2C_UNK func_ov006_020c6ed0();                      /* extern */
M2C_UNK func_ov006_020c6ff4(); /* extern */
M2C_UNK func_ov006_020c7170();          /* extern */

void func_ov006_020cab18(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_0204e330(0x1C);
    if (temp_r0 != 0) {
        func_ov006_020c6ed0();
    }
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r0;
    func_ov006_020c6ff4(temp_r0, arg1, arg2);
    func_ov006_020c7170(temp_r0, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~1);
}
