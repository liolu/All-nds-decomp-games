/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02001138();              /* extern */
M2C_UNK func_02001150();                      /* extern */
s32 func_0203c044();                                /* extern */
M2C_UNK func_0203c480();                            /* extern */
M2C_UNK func_0203c4e8();                            /* extern */
s32 func_0203c710();          /* extern */
s32 func_0207dfdc();            /* extern */
extern M2C_UNK data_022a56b0;

void func_0203c528(void) {
    s32 sp0;
    s32 var_r0;
    s32 var_r5;
    void *temp_r1;
    void *temp_r4;

    temp_r4 = func_02001138(0x100, 5);
    temp_r1 = temp_r4;
    sp0     = 0x2E0;
    var_r5  = func_0203c710(&sp0, temp_r1, 0x100);
    if ((var_r5 != 0) && (var_r5 != 2)) {

    } else {
        if (func_0207dfdc(temp_r4 + 4, func_0203c044(), 0x20) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (!(var_r0 & 0xFF)) {
            var_r5 = 5;
        } else if (M2C_FIELD(temp_r4, s32 *, 0x24) != 0x07071712) {
            var_r5 = 4;
        }
    }
    func_0203c480();
    if (var_r5 == 0) {
        M2C_FIELD(&data_022a56b0, s32 *, 0x28) = (s32) M2C_FIELD(temp_r4, s32 *, 0x28);
        M2C_FIELD(&data_022a56b0, u8 *, 0x2C)  = (u8) M2C_FIELD(temp_r4, u8 *, 0x2C);
        M2C_FIELD(&data_022a56b0, u8 *, 0x2D)  = (u8) M2C_FIELD(temp_r4, u8 *, 0x2D);
    } else if ((u32) (var_r5 - 4) <= 1U) {
        M2C_FIELD(&data_022a56b0, s32 *, 0x28) = 0xF1206;
    } else {
        M2C_FIELD(&data_022a56b0, s32 *, 0x28) = 0xF1209;
    }
    func_02001150(temp_r4);
    func_0203c4e8();
}
