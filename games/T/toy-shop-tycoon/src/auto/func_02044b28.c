/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025aa0();
void func_020269a0();
s32 func_020269d0();
void func_02025ab8();
extern s32 data_0207c72c;

void func_02044b28(void *arg0, s32 arg1, s32 arg2) {
    s32 tmp_0;
    s32 temp_r3;
    s32 var_r3;

    func_02025aa0(data_0207c72c, arg1, arg2);
    func_020269a0(arg0 + 0xF0, 0, arg0 + 0xB0);
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        var_r3 = 4;
    } else {
        var_r3 = 3;
    }
    tmp_0 = ((s32) M2C_FIELD(arg0, s32 *, 0x74) >> 0xC);
    func_020269d0(arg0 + 0xF0, tmp_0 + 0x80, 0x60, var_r3);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r3 > -1) {
        func_020269d0(arg0 + 0xF0, 0x80, 0x60, temp_r3);
    }
    func_02025ab8(data_0207c72c);
}
