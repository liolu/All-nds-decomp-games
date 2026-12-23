/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
s32 func_0201b55c();                                /* extern */
M2C_UNK func_02036278();      /* extern */
s32 func_0204029c();                     /* extern */
s32 func_0204a6d8();                                /* extern */
void *func_0204a6e8();                              /* extern */
M2C_UNK func_0204ab48();   /* extern */
M2C_UNK func_ov001_0214c230();                      /* extern */
M2C_UNK func_ov001_0214f734();                /* extern */
s32 func_ov001_02159e18();                          /* extern */

s32 func_ov001_0214a708(void) {
    s32 temp_r6;
    s32 temp_r7;
    u8 var_r5;
    void *temp_r0;

    temp_r0                           = func_0204a6e8();
    var_r5                            = 0;
    M2C_FIELD(temp_r0, s16 *, 0x3700) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x3707)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x3704)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x3705)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x3709)  = 0;
    temp_r7                           = func_ov001_02159e18();
    temp_r6                           = func_0201b55c();
    func_02036278(temp_r6, temp_r7, 6, func_0204a6d8());
    M2C_FIELD(temp_r0, s32 *, 0x378C) = temp_r7;
    func_020060d8(temp_r0 + 0x377C, 0, 0x10);
    func_020060d8(temp_r0 + 0x371C, 0xFF, 7);
    func_ov001_0214f734(temp_r0 + 0x3A68);
    do {
        if (func_0204029c(0, var_r5) != 0) {
            func_ov001_0214c230();
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 7U);
    func_0204ab48(0, 0, 2);
    return 1;
}
