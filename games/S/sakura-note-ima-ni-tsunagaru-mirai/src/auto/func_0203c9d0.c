#include "m2c.h"

void *func_01ffeb88();   /* extern */
M2C_UNK func_0200f3ac();    /* extern */
s32 func_0203c8c0();                                /* extern */
s32 func_0203de38();             /* extern */
extern M2C_UNK data_020af480;

s32 func_0203c9d0(void *arg0, s16 arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0203c8c0();
    if (temp_r0 >= 0) {
        temp_r0_2 = func_01ffeb88(&data_020af480, 0xC, 4);
        func_0200f3ac(temp_r0_2, 0, 0xC);
        M2C_FIELD((arg0 + (temp_r0 * 4)), void **, 0x608) = temp_r0_2;
        M2C_FIELD(temp_r0_2, s16 *, 0)                    = arg1;
        M2C_FIELD(temp_r0_2, s32 *, 4)                    = func_0203de38(arg0, temp_r0_2 + 8, arg1);
        M2C_FIELD(arg0, u16 *, 0x604)                     = (u16) (M2C_FIELD(arg0, u16 *, 0x604) + 1);
    }
    return temp_r0;
}
