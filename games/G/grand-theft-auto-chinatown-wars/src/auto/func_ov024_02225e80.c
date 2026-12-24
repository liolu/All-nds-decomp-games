/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a8484(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_ov024_02220f38();                /* extern */
s32 func_ov024_02221020();                    /* extern */
M2C_UNK func_ov024_02221354(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

s32 func_ov024_02225e80(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 <= 1) {
        return 0;
    }
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0 - func_020a8484(&data_021ec7a8, 1, 0x4DD, arg0 + 0x38, 0, 0, 0, 0));
            func_ov024_02221354(arg0 + 0x20, 0x4DD, M2C_FIELD(arg0, s32 *, 0x34), 0x40, M2C_FIELD(arg0, s32 *, 0x38), 1);
            func_020b43d0(&data_021ebfe8, 0x233, 0x7F, 3, 0, 0, 0x3F);
            M2C_FIELD(arg0, s32 *, 0x1C) = 1;
            M2C_FIELD(arg0, s8 *, 0x44)  = 0;
            break;
        case 1:
            func_ov024_02221354(arg0 + 0x20, 0x4DD, func_ov024_02221020(arg0 + 0x20), 0x40, M2C_FIELD(arg0, s32 *, 0x38), 1);
            break;
    }
    func_ov024_02220f38(arg0);
    return 1;
}
