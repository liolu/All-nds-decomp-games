/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205a9e4();                    /* extern */
u32 func_0205bd0c();                                /* extern */
M2C_UNK func_0205c00c();               /* extern */
s32 func_0205c060();                             /* extern */
M2C_UNK func_0205f680();                   /* extern */
s32 func_0205fdd0();                       /* extern */
M2C_UNK func_02063598();                    /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
M2C_UNK func_0212b4d8(); /* extern */
extern M2C_UNK data_021421d8;
extern s32 data_0215a97c;
extern M2C_UNK data_0215a98c;
extern M2C_UNK data_0215da40;
extern M2C_UNK func_0205f69c;

void func_0205b99c(s32 arg0) {
    u32 temp_r4;

    temp_r4 = func_0205bd0c();
    if (!(1 & data_0215a97c)) {
        func_0205f680(&data_0215a98c);
        func_0212b4d8(&data_0215a98c, &func_0205f69c, &data_0215da40);
        data_0215a97c |= 1;
    }
    func_02063598(func_0205fdd0(&data_0215a98c), temp_r4);
    if (temp_r4 >= 0x21U) {
        func_021236c4(&data_021421d8);
        func_021219ac();
    }
    func_0205c00c(arg0 + 0x74, temp_r4, 1);
    if (func_0205c060(arg0 + 0x74) == 0x21) {
        func_0205a9e4(arg0, 0x16);
    }
}
