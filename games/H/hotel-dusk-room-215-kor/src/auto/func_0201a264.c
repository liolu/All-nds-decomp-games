#include "m2c.h"

M2C_UNK func_0201a4c8();                            /* extern */
M2C_UNK func_0201a550();                      /* extern */
s32 func_0201aa04();                       /* extern */
M2C_UNK func_0201aabc();          /* extern */
s32 func_020989ec();                       /* extern */
s32 func_02098a04();                       /* extern */
M2C_UNK func_02098a60(); /* extern */
s32 func_0209a798();                       /* extern */
extern M2C_UNK data_020fdd80;
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

s32 func_0201a264(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_0201a4c8();
    if (func_020989ec(&data_02104afc) < 2) {
        M2C_FIELD(arg0, s16 *, 4)   = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
        func_0201a550(arg0);
    } else {
        temp_r0 = M2C_FIELD(arg0, s16 *, 6);
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (M2C_FIELD(arg0, s16 *, 8) != 0) {
                    if ((func_02098a04(&data_02104afc) == 1) && (func_020989ec(&data_02104afc) == 2)) {
                        func_02098a60(&data_02104afc, 2, 1);
                        func_0201aabc(&data_020fdd80, 0);
                    } else {
                        if (func_0209a798(&data_021105f8) != 0) {
                            M2C_FIELD(arg0, s16 *, 0xE) = 9;
                            var_r4                      = 1;
                        } else {
                            func_0201aabc(&data_020fdd80, 0);
                        }
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                } else {
                    func_02098a60(&data_02104afc, 2, 1);
                    func_0201aabc(&data_020fdd80, 0);
                }
                M2C_FIELD(arg0, s16 *, 6) = 1;
                break;
            case 1:
                if (func_0201aa04(&data_020fdd80) != 0) {
                    M2C_FIELD(arg0, s16 *, 0xE) = 0x61;
                    var_r4                      = 1;
                }
                break;
        }
    }
    return var_r4;
}
