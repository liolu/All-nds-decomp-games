/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02006ec0();                            /* extern */
M2C_UNK func_0200f3d4();       /* extern */
M2C_UNK func_020254c4();                         /* extern */
M2C_UNK func_020259f0();                         /* extern */
M2C_UNK func_02025bfc();                /* extern */
M2C_UNK func_02025c18();                /* extern */
M2C_UNK func_02025c68();                /* extern */
M2C_UNK func_02025d44(); /* extern */
s32 func_02027144();                         /* extern */
M2C_UNK func_020271bc();                         /* extern */
s32 func_02027370();       /* extern */
M2C_UNK func_020273c0();                      /* extern */
M2C_UNK func_020273d0();                      /* extern */
extern s32 data_0207c72c;
extern void *data_0207c7d0;
extern M2C_UNK data_0207cd1c;
extern M2C_UNK data_0207cd2c;
extern s32 data_020806ec;

void func_0202908c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(data_0207c7d0, u8 *, 6) == 0) {
        func_020254c4(data_0207c72c);
        func_02025bfc(data_0207c72c, 0);
        func_02025c18(data_0207c72c, 8);
        func_02025d44(data_0207c72c, 7, &data_0207cd1c, 1);
        func_02025c68(data_0207c72c, 0);
        func_020259f0(data_0207c72c);
        func_02006ec0();
    }
    temp_r0 = func_02027144(0x800);
    func_0200f3d4(temp_r0, 0, 0x800);
    temp_r5 = data_020806ec + (arg1 << 0xB);
    func_020273c0(data_0207c7d0);
    temp_r5_2 = func_02027370(data_0207c7d0, temp_r5, temp_r0, 0x800);
    func_020273d0(data_0207c7d0);
    if (temp_r5_2 == 0) {
        func_020254c4(data_0207c72c);
        func_02025bfc(data_0207c72c, 0);
        func_02025c18(data_0207c72c, 8);
        func_02025d44(data_0207c72c, 7, &data_0207cd2c, 1);
        func_02025c68(data_0207c72c, 0);
        func_020259f0(data_0207c72c);
        func_02006ec0();
    }
    func_020271bc(temp_r0);
}
