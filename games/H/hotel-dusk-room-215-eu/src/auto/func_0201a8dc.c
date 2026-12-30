#include "m2c.h"

M2C_UNK func_0201ab40();                            /* extern */
M2C_UNK func_0201abc8();                      /* extern */
s32 func_0201b07c();                       /* extern */
M2C_UNK func_0201b134();          /* extern */
s32 func_02098a88();                       /* extern */
s32 func_02098aa0();                       /* extern */
M2C_UNK func_02098afc(); /* extern */
s32 func_0209a834();                       /* extern */
extern M2C_UNK data_02100e20;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_0201a8dc(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_0201ab40();
    if (func_02098a88(&data_02107b98) < 2) {
        M2C_FIELD(arg0, s16 *, 4)   = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
        func_0201abc8(arg0);
    } else {
        temp_r0 = M2C_FIELD(arg0, s16 *, 6);
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (M2C_FIELD(arg0, s16 *, 8) != 0) {
                    if ((func_02098aa0(&data_02107b98) == 1) && (func_02098a88(&data_02107b98) == 2)) {
                        func_02098afc(&data_02107b98, 2, 1);
                        func_0201b134(&data_02100e20, 0);
                    } else {
                        if (func_0209a834(&data_02113694) != 0) {
                            M2C_FIELD(arg0, s16 *, 0xE) = 9;
                            var_r4                      = 1;
                        } else {
                            func_0201b134(&data_02100e20, 0);
                        }
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                } else {
                    func_02098afc(&data_02107b98, 2, 1);
                    func_0201b134(&data_02100e20, 0);
                }
                M2C_FIELD(arg0, s16 *, 6) = 1;
                break;
            case 1:
                if (func_0201b07c(&data_02100e20) != 0) {
                    M2C_FIELD(arg0, s16 *, 0xE) = 0x61;
                    var_r4                      = 1;
                }
                break;
        }
    }
    return var_r4;
}
