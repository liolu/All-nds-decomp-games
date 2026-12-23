/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02001028();        /* extern */
s32 func_0200745c();                             /* extern */
M2C_UNK func_02088274();   /* extern */
extern s32 data_020d3484;

void func_02029880(void *arg0) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 var_r1;
    void **temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x64);
    temp_r0 = M2C_FIELD(temp_r1, void ***, 4);
    if (M2C_FIELD(*temp_r0, s32(**)(void **, void *), 8)(temp_r0, temp_r1 + 8) != 0) {
        if (func_0200745c(0) != 0) {
            spC = 0;
            func_02088274(data_020d3484, 0x4B, 0, 0, &spC);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x60);
            return;
        }
        sp4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x60);
        func_02001028(&sp8, &sp4, arg0 + 0x74);
        var_r1 = sp8;
        if (var_r1 < 0) {
            var_r1 = 0 - var_r1;
        }
        if (var_r1 >= 0x19A) {
            spC = 0;
            func_02088274(data_020d3484, 0x4B, 0, 0, &spC);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0x60);
        }
    }
}
