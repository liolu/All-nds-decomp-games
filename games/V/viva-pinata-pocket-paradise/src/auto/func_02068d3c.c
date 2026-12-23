/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068e7c();                            /* extern */
s32 func_02075f40();                                /* extern */
s32 func_0207734c();                             /* extern */
s32 func_0207ff14();                                /* extern */
s32 func_0207ff2c();                                /* extern */
M2C_UNK func_02082bcc();                         /* extern */
s32 func_02082db4();                        /* extern */
s32 func_02082e40();                             /* extern */
s32 func_0208492c();                                /* extern */
extern M2C_UNK data_020c45dc;
extern s32 data_027e00d0;

void func_02068d3c(void) {
    u8 var_r1;

    if ((M2C_FIELD(&data_020c45dc, u8 *, 4) != 0) && (func_0207ff14() == 0)) {
        if (func_0207ff2c() != 2) {
            func_02068e7c();
        }
        if ((M2C_FIELD(&data_020c45dc, u8 *, 0) == 0) &&
            ((func_02082db4(M2C_FIELD(&data_020c45dc, s32 *, 8), func_02075f40()) != 0) ||
             (func_02082db4(M2C_FIELD(&data_020c45dc, s32 *, 8), 0) != 0)) &&
            (func_02082e40(M2C_FIELD(&data_020c45dc, s32 *, 8)) == 0)) {
            func_02082bcc(M2C_FIELD(&data_020c45dc, s32 *, 8));
        }
        M2C_FIELD(&data_020c45dc, u8 *, 0) = 0U;
        M2C_FIELD(&data_020c45dc, u8 *, 4) = 0U;
    }
    if (M2C_FIELD(&data_020c45dc, u8 *, 1) != 0) {
        if ((func_0207734c(data_027e00d0) != 0) || (func_0208492c() == 0)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        M2C_FIELD(&data_020c45dc, u8 *, 1) = var_r1;
    }
}
