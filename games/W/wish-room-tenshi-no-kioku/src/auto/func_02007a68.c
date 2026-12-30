#include "m2c.h"

M2C_UNK func_020bd82c();                            /* extern */
M2C_UNK func_020bd938();                            /* extern */
M2C_UNK func_020bd980();                /* extern */
M2C_UNK func_020bd9b0();                            /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_020c0cbc();          /* extern */
M2C_UNK func_020c207c();                            /* extern */
M2C_UNK func_020c299c();                            /* extern */
M2C_UNK func_020c2d60();                            /* extern */
M2C_UNK func_020c2e78();                            /* extern */
M2C_UNK func_020c2e88();                            /* extern */
M2C_UNK func_020c3238();                            /* extern */
M2C_UNK func_020c5754();                            /* extern */
M2C_UNK func_020c755c();                     /* extern */
M2C_UNK func_020c78c8();                /* extern */
M2C_UNK func_020c8f24();                            /* extern */
M2C_UNK func_020cac58();                            /* extern */
M2C_UNK func_020cc82c();                   /* extern */
extern s32 data_020e780c;
extern M2C_UNK data_02117f64;
extern M2C_UNK func_02007cd0;
extern M2C_UNK func_02007d60;

void func_02007a68(void) {
    u16 temp_r1;

    func_020c299c();
    func_020c2d60();
    func_020c207c();
    func_020c755c(1);
    func_020c5754();
    func_020c8f24();
    func_020bd82c();
    func_020bd9b0();
    func_020cac58();
    func_020bd938();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020c0cbc(1, &func_02007d60);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020bd980(1, temp_r1);
    func_020c2e78();
    func_020c2e88();
    func_020c78c8(0, data_020e780c);
    func_020c3238();
    M2C_FIELD(&data_02117f64, s32 *, 4) = 0;
    func_020cc82c(&func_02007cd0);
}
