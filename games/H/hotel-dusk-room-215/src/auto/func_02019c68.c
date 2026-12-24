#include "m2c.h"

M2C_UNK func_02019ecc();                            /* extern */
M2C_UNK func_02019f54();                      /* extern */
s32 func_0201a408();                       /* extern */
M2C_UNK func_0201a4c0();          /* extern */
s32 func_020970d8();                       /* extern */
s32 func_020970f0();                       /* extern */
M2C_UNK func_0209714c(); /* extern */
s32 func_02098cf0();                       /* extern */
extern M2C_UNK data_020fd940;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_02019c68(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02019ecc();
    if (func_020970d8(&data_021046b8) < 2) {
        M2C_FIELD(arg0, s16 *, 4)   = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
        func_02019f54(arg0);
    } else {
        temp_r0 = M2C_FIELD(arg0, s16 *, 6);
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (M2C_FIELD(arg0, s16 *, 8) != 0) {
                    if ((func_020970f0(&data_021046b8) == 1) && (func_020970d8(&data_021046b8) == 2)) {
                        func_0209714c(&data_021046b8, 2, 1);
                        func_0201a4c0(&data_020fd940, 0);
                    } else {
                        if (func_02098cf0(&data_0211018c) != 0) {
                            M2C_FIELD(arg0, s16 *, 0xE) = 9;
                            var_r4                      = 1;
                        } else {
                            func_0201a4c0(&data_020fd940, 0);
                        }
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                } else {
                    func_0209714c(&data_021046b8, 2, 1);
                    func_0201a4c0(&data_020fd940, 0);
                }
                M2C_FIELD(arg0, s16 *, 6) = 1;
                break;
            case 1:
                if (func_0201a408(&data_020fd940) != 0) {
                    M2C_FIELD(arg0, s16 *, 0xE) = 0x61;
                    var_r4                      = 1;
                }
                break;
        }
    }
    return var_r4;
}
