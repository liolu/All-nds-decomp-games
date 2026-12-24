/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02025aa0();                         /* extern */
M2C_UNK func_02025ab8();                         /* extern */
M2C_UNK func_02025b08();                         /* extern */
M2C_UNK func_020269a0();       /* extern */
M2C_UNK func_020269d0(); /* extern */
M2C_UNK func_02073cfc();                         /* extern */
extern s32 data_0207c72c;
extern s32 data_020818b8;

void func_02074650(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;

    func_02073cfc(data_020818b8);
    func_02025b08(data_0207c72c);
    func_02025aa0(data_0207c72c);
    func_020269a0(arg0 + 0x1C, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x14) != 0) {
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, 0);
        if (M2C_FIELD(arg0, u8 *, 0x15) != 0) {
            var_r3 = 1;
        } else {
            var_r3 = 2;
        }
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, var_r3);
        if (M2C_FIELD(arg0, u8 *, 0x16) != 0) {
            var_r3_2 = 3;
        } else {
            var_r3_2 = 4;
        }
        func_020269d0(arg0 + 0x1C, 0x80, 0x60, var_r3_2);
    }
    func_02025ab8(data_0207c72c);
}
