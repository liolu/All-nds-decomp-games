#include "m2c.h"

s32 func_0206ca54();                                /* extern */
M2C_UNK func_0206d3f0();             /* extern */
M2C_UNK func_0206d614(); /* extern */
M2C_UNK func_0206da54();                      /* extern */
s32 func_0206e9d8(); /* extern */
s32 func_0207cf88(); /* extern */
s32 func_0207d08c();                 /* extern */
M2C_UNK func_0207dd44();                      /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_02082090(); /* extern */
s32 func_02082538();              /* extern */
extern M2C_UNK data_020e1dec;
extern M2C_UNK data_020e1dfc;
extern M2C_UNK data_020f97ac;
extern M2C_UNK data_0210bc88;

s32 func_0207c8ec(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r4 = func_0206ca54();
    func_0206da54(arg0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x305);
    switch ((s32) temp_r0) {                        /* irregular */
        case 0:
            if (func_0206e9d8(arg0, 1, 3, M2C_FIELD(&data_020f97ac, s32 *, 0), M2C_FIELD(&data_020f97ac, s32 *, 8), 1,
                              &data_020e1dec) != 0) {
                func_02082090(&data_0210bc88, 1, 4, 8, 1, 0x1E);
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
            }
            break;
        case 1:
            if (func_02082538(&data_0210bc88, 1) != 0) {
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                case 2:
                    if (func_0206e9d8(arg0, 1, 2, M2C_FIELD(&data_020f97ac, s32 *, 0), M2C_FIELD(&data_020f97ac, s32 *, 8), 1,
                                      &data_020e1dfc) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                        case 3:
                            if (func_0207d08c(arg0, 1) != 0) {
                                func_0206d614(arg0, 1, 2, func_0207cf88(arg0, 2, -1, -1), 0x600);
                                if (func_020819a0(&data_0210bc88, 1) == 0) {
                                    func_02082090(&data_0210bc88, 1, 4, 8, 0, 1);
                                }
                                func_0206d3f0(arg0, 2);
                                M2C_FIELD(arg0, u8 *, 0x305) = 0x14U;
                            }
                    }
            }
            break;
        case 20:
            func_0207dd44(arg0);
            break;
    }
    return temp_r4;
}
