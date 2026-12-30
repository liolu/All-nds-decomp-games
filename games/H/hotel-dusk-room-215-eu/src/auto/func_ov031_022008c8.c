#include "m2c.h"

s32 func_020095d0();              /* extern */
s32 func_020098e8();                       /* extern */
M2C_UNK func_020280f4();             /* extern */
M2C_UNK func_0205ae60();                   /* extern */
M2C_UNK func_0205af7c();                   /* extern */
s32 func_ov031_02200eec();                          /* extern */
M2C_UNK func_ov031_02201394();                /* extern */
s32 func_ov031_02201414();                          /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_02101494;
extern M2C_UNK data_ov031_02201700;

s32 func_ov031_022008c8(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x5E4)) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 1:
            if (func_ov031_02200eec(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 2:
            if (func_ov031_02201414() != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 3:
            var_r4 = 1;
            func_0205af7c(&data_02101494);
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 4:
            var_r4 = 3;
            func_0205ae60(&data_02101494);
            M2C_FIELD(arg0, s16 *, 0x5E4) = 0;
            break;
    }
    func_ov031_02201394(arg0);
    if (func_020095d0(&data_02100d20, 2) != 0) {
        M2C_FIELD(&data_ov031_02201700, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_02201700, s32 *, 0) + 1);
    }
    if (func_020095d0(&data_02100d20, 3) != 0) {
        M2C_FIELD(&data_ov031_02201700, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_02201700, s32 *, 0) - 1);
    }
    if (func_020095d0(&data_02100d20, 0) != 0) {
        M2C_FIELD(&data_ov031_02201700, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_02201700, s32 *, 4) + 1);
    }
    if (func_020095d0(&data_02100d20, 1) != 0) {
        M2C_FIELD(&data_ov031_02201700, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_02201700, s32 *, 4) - 1);
    }
    func_020095d0(&data_02100d20, 8);
    if (func_020098e8(&data_02100d3a) != 0) {
        func_020280f4(arg0 + 0xC, 0);
    }
    func_020280f4(arg0 + 0xC, 1);
    return var_r4;
}
