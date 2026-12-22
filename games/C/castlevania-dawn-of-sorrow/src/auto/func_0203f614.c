/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02007330();                            /* extern */
M2C_UNK func_0200743c();                     /* extern */
M2C_UNK func_02007484();                            /* extern */
M2C_UNK func_020080dc();       /* extern */
M2C_UNK func_0200f0ec();                            /* extern */
M2C_UNK func_02012a98();                            /* extern */
M2C_UNK func_02012bb4();                            /* extern */
M2C_UNK func_02014548();                     /* extern */
M2C_UNK func_0201863c();                            /* extern */
M2C_UNK func_0203be9c();                     /* extern */
M2C_UNK func_0203f2f4();                            /* extern */
M2C_UNK func_0203f410();                            /* extern */
extern void *data_0208ac20;
extern M2C_UNK data_0211565c;

s32 func_0203f614(void) {
    s32 var_r4;
    u8 temp_r0;

    var_r4  = -1;
    temp_r0 = M2C_FIELD(data_0208ac20, u8 *, 9);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0201863c();
            func_0200743c(0);
            func_02007484();
            func_02007330();
            func_02012bb4();
            func_02012a98();
            func_0200f0ec();
            func_02014548(0);
            M2C_FIELD(data_0208ac20, s8 *, 0x36628)  = 0x16;
            M2C_FIELD(data_0208ac20, s16 *, 0x3FB76) = 0;
            func_0203f2f4();
            M2C_FIELD(&data_0211565c, s8 *, 0)  = 0;
            M2C_FIELD(&data_0211565c, s8 *, 1)  = 0;
            M2C_FIELD(&data_0211565c, s16 *, 2) = 0;
            M2C_FIELD(&data_0211565c, s16 *, 4) = 0x3C;
            M2C_FIELD(data_0208ac20, u8 *, 9)   = (u8) (M2C_FIELD(data_0208ac20, u8 *, 9) + 1);
            break;
        case 1:
            func_0203f410();
            func_0203be9c(4);
            func_020080dc(-0x10, 0, M2C_FIELD(&data_0211565c, s16 *, 4));
            var_r4 = 6;
            break;
    }
    return var_r4;
}
