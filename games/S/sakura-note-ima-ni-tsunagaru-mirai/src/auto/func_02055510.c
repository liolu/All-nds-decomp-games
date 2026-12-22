#include "m2c.h"

s32 func_01ffeb88();     /* extern */
M2C_UNK func_01ffebac();                   /* extern */
M2C_UNK func_0200dc40();                         /* extern */
M2C_UNK func_0200dcc4();                      /* extern */
M2C_UNK func_0200f3ac();       /* extern */
s32 func_0202d624();                             /* extern */
extern M2C_UNK data_020af480;

void func_02055510(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    func_0200dc40(arg0 + 4);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x94);
    if (arg1 == 0xFFFF) {
        if (temp_r1 != 0) {
            func_01ffebac(&data_020af480);
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
        }
        temp_r0                      = func_01ffeb88(&data_020af480, 0xA, -4);
        M2C_FIELD(arg0, s32 *, 0x94) = temp_r0;
        func_0200f3ac(temp_r0, 0xFF, 0xA);
    } else {
        if (temp_r1 != 0) {
            func_01ffebac(&data_020af480);
        }
        M2C_FIELD(arg0, s32 *, 0x94) = func_0202d624(arg1);
    }
    func_0200dcc4(arg0 + 4);
}
