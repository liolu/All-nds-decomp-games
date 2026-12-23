/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_ov006_020ca808(u8, u8, u8, u8);            /* extern */

void func_ov006_020c54e8(void *arg0) {
    s32 var_r0;
    void *temp_r3;

    if ((M2C_FIELD(arg0, u8 *, 0x358) == M2C_FIELD(arg0, u8 *, 0x38C)) &&
        (M2C_FIELD(arg0, u8 *, 0x359) == M2C_FIELD(arg0, u8 *, 0x38D))) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x3A0);
    } else {
        var_r0 = func_ov006_020ca808(M2C_FIELD(arg0, u8 *, 0x358), M2C_FIELD(arg0, u8 *, 0x359), M2C_FIELD(arg0, u8 *, 0x38C),
                                     M2C_FIELD(arg0, u8 *, 0x38D));
    }
    M2C_FIELD(arg0, s32 *, 0x388)   = var_r0;
    temp_r3                         = M2C_FIELD(arg0, void **, 0x378);
    M2C_FIELD(temp_r3, s32 *, 0xB8) = 1;
    M2C_FIELD(temp_r3, s32 *, 0xBC) = 0;
    M2C_FIELD(temp_r3, u8 *, 0xE0)  = (u8) M2C_FIELD(arg0, u8 *, 0x38C);
    M2C_FIELD(temp_r3, u8 *, 0xE1)  = (u8) M2C_FIELD(arg0, u8 *, 0x38D);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = var_r0;
    M2C_FIELD(temp_r3, s8 *, 0xE9)  = 1;
}
