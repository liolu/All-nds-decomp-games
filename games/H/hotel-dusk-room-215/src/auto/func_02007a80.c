#include "m2c.h"

M2C_UNK func_020bd540();                            /* extern */
M2C_UNK func_020bd64c();                            /* extern */
M2C_UNK func_020bd694();                /* extern */
M2C_UNK func_020bd6c4();                            /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_020c09d0();          /* extern */
M2C_UNK func_020c1d90();                            /* extern */
M2C_UNK func_020c26b0();                            /* extern */
M2C_UNK func_020c2a74();                            /* extern */
M2C_UNK func_020c2b8c();                            /* extern */
M2C_UNK func_020c2b9c();                            /* extern */
M2C_UNK func_020c2f4c();                            /* extern */
M2C_UNK func_020c5468();                            /* extern */
M2C_UNK func_020c7270();                     /* extern */
M2C_UNK func_020c75dc();                /* extern */
M2C_UNK func_020c8c38();                            /* extern */
M2C_UNK func_020ca96c();                            /* extern */
M2C_UNK func_020cc540();                   /* extern */
extern s32 data_020e762c;
extern M2C_UNK data_02117ee8;
extern M2C_UNK func_02007ce8;
extern M2C_UNK func_02007d78;

void func_02007a80(void) {
    u16 temp_r1;

    func_020c26b0();
    func_020c2a74();
    func_020c1d90();
    func_020c7270(1);
    func_020c5468();
    func_020c8c38();
    func_020bd540();
    func_020bd6c4();
    func_020ca96c();
    func_020bd64c();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020c09d0(1, &func_02007d78);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020bd694(1, temp_r1);
    func_020c2b8c();
    func_020c2b9c();
    func_020c75dc(0, data_020e762c);
    func_020c2f4c();
    M2C_FIELD(&data_02117ee8, s32 *, 4) = 0;
    func_020cc540(&func_02007ce8);
}
