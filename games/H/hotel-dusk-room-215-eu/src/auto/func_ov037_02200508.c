#include "m2c.h"

M2C_UNK func_0200a734();                   /* extern */
M2C_UNK func_02027570();                /* extern */
M2C_UNK func_02027e70();                         /* extern */
M2C_UNK func_0209a11c();          /* extern */
s32 func_0209a730();                       /* extern */
extern M2C_UNK data_02101140;
extern M2C_UNK data_02113694;
extern M2C_UNK data_02114694;

s32 func_ov037_02200508(void *arg0) {
    void **temp_r0;

    if (func_0209a730(&data_02113694) != 0) {
        func_02027e70(arg0 + 4);
    } else if (M2C_FIELD(&data_02114694, u8 *, 0x3E1) != 0) {
        func_0209a11c(&data_02113694, 0x27);
    }
    func_02027570(arg0 + 4, -1);
    if ((M2C_FIELD(arg0, u8 *, 0x2CC) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x2C8), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0200a734(&data_02101140);
    return 1;
}
