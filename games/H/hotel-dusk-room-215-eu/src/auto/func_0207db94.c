#include "m2c.h"

s32 func_0206d7f0();                                /* extern */
M2C_UNK func_0206e18c();             /* extern */
M2C_UNK func_0206e3b0(); /* extern */
M2C_UNK func_0206e7f0();                      /* extern */
s32 func_0206f774(); /* extern */
s32 func_0207e294(); /* extern */
s32 func_0207e398();                 /* extern */
M2C_UNK func_0207f0c8();                      /* extern */
s32 func_02082d64();              /* extern */
M2C_UNK func_02083454(); /* extern */
s32 func_020838fc();              /* extern */
extern M2C_UNK data_020e45ec;
extern M2C_UNK data_020e45fc;
extern M2C_UNK data_020fb8f8;
extern M2C_UNK data_0210f110;

s32 func_0207db94(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r4 = func_0206d7f0();
    func_0206e7f0(arg0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x305);
    switch ((s32) temp_r0) {                        /* irregular */
        case 0:
            if (func_0206f774(arg0, 1, 3, M2C_FIELD(&data_020fb8f8, s32 *, 0), M2C_FIELD(&data_020fb8f8, s32 *, 8), 1,
                              &data_020e45ec) != 0) {
                func_02083454(&data_0210f110, 1, 4, 8, 1, 0x1E);
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
            }
            break;
        case 1:
            if (func_020838fc(&data_0210f110, 1) != 0) {
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                case 2:
                    if (func_0206f774(arg0, 1, 2, M2C_FIELD(&data_020fb8f8, s32 *, 0), M2C_FIELD(&data_020fb8f8, s32 *, 8), 1,
                                      &data_020e45fc) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                        case 3:
                            if (func_0207e398(arg0, 1) != 0) {
                                func_0206e3b0(arg0, 1, 2, func_0207e294(arg0, 2, -1, -1), 0x600);
                                if (func_02082d64(&data_0210f110, 1) == 0) {
                                    func_02083454(&data_0210f110, 1, 4, 8, 0, 1);
                                }
                                func_0206e18c(arg0, 2);
                                M2C_FIELD(arg0, u8 *, 0x305) = 0x14U;
                            }
                    }
            }
            break;
        case 20:
            func_0207f0c8(arg0);
            break;
    }
    return temp_r4;
}
