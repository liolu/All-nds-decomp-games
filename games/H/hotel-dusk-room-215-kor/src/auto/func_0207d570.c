#include "m2c.h"

s32 func_0206d470();                                /* extern */
M2C_UNK func_0206de0c();             /* extern */
M2C_UNK func_0206e030(); /* extern */
M2C_UNK func_0206e470();                      /* extern */
s32 func_0206f3f4(); /* extern */
s32 func_0207dc70(); /* extern */
s32 func_0207dd74();                 /* extern */
M2C_UNK func_0207e888();                      /* extern */
s32 func_02082270();              /* extern */
M2C_UNK func_02082960(); /* extern */
s32 func_02082e08();              /* extern */
extern M2C_UNK data_020e2810;
extern M2C_UNK data_020e2820;
extern M2C_UNK data_020f8f08;
extern M2C_UNK data_0210c074;

s32 func_0207d570(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r4 = func_0206d470();
    func_0206e470(arg0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x305);
    switch ((s32) temp_r0) {                        /* irregular */
        case 0:
            if (func_0206f3f4(arg0, 1, 3, M2C_FIELD(&data_020f8f08, s32 *, 4), M2C_FIELD(&data_020f8f08, s32 *, 12), 1,
                              &data_020e2810) != 0) {
                func_02082960(&data_0210c074, 1, 4, 8, 1, 0x1E);
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
            }
            break;
        case 1:
            if (func_02082e08(&data_0210c074, 1) != 0) {
                M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                case 2:
                    if (func_0206f3f4(arg0, 1, 2, M2C_FIELD(&data_020f8f08, s32 *, 4), M2C_FIELD(&data_020f8f08, s32 *, 12), 1,
                                      &data_020e2820) != 0) {
                        M2C_FIELD(arg0, u8 *, 0x305) = (u8) (M2C_FIELD(arg0, u8 *, 0x305) + 1);
                        case 3:
                            if (func_0207dd74(arg0, 1) != 0) {
                                func_0206e030(arg0, 1, 2, func_0207dc70(arg0, 2, -1, -1), 0x600);
                                if (func_02082270(&data_0210c074, 1) == 0) {
                                    func_02082960(&data_0210c074, 1, 4, 8, 0, 1);
                                }
                                func_0206de0c(arg0, 2);
                                M2C_FIELD(arg0, u8 *, 0x305) = 0x14U;
                            }
                    }
            }
            break;
        case 20:
            func_0207e888(arg0);
            break;
    }
    return temp_r4;
}
