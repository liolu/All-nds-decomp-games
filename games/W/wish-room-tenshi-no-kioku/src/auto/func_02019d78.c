#include "m2c.h"

M2C_UNK func_02019fdc();                            /* extern */
M2C_UNK func_0201a064();                      /* extern */
s32 func_0201a518();                       /* extern */
M2C_UNK func_0201a5d0();          /* extern */
s32 func_020970e0();                       /* extern */
s32 func_020970f8();                       /* extern */
M2C_UNK func_02097154(); /* extern */
s32 func_02098cf8();                       /* extern */
extern M2C_UNK data_020fde40;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_02019d78(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    func_02019fdc();
    if (func_020970e0(&data_02104738) < 2) {
        M2C_FIELD(arg0, s16 *, 4)   = 0;
        M2C_FIELD(arg0, s16 *, 0xA) = 1;
        func_0201a064(arg0);
    } else {
        temp_r0 = M2C_FIELD(arg0, s16 *, 6);
        switch (temp_r0) {                          /* irregular */
            case 0:
                if (M2C_FIELD(arg0, s16 *, 8) != 0) {
                    if ((func_020970f8(&data_02104738) == 1) && (func_020970e0(&data_02104738) == 2)) {
                        func_02097154(&data_02104738, 2, 1);
                        func_0201a5d0(&data_020fde40, 0);
                    } else {
                        if (func_02098cf8(&data_0211020c) != 0) {
                            M2C_FIELD(arg0, s16 *, 0xE) = 9;
                            var_r4                      = 1;
                        } else {
                            func_0201a5d0(&data_020fde40, 0);
                        }
                        M2C_FIELD(arg0, s8 *, 0xC) = 1;
                    }
                } else {
                    func_02097154(&data_02104738, 2, 1);
                    func_0201a5d0(&data_020fde40, 0);
                }
                M2C_FIELD(arg0, s16 *, 6) = 1;
                break;
            case 1:
                if (func_0201a518(&data_020fde40) != 0) {
                    M2C_FIELD(arg0, s16 *, 0xE) = 0x61;
                    var_r4                      = 1;
                }
                break;
        }
    }
    return var_r4;
}
