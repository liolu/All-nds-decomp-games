/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02063c38();                            /* extern */
M2C_UNK func_020647ec();                            /* extern */
M2C_UNK func_02065144();                            /* extern */
M2C_UNK func_02065150();                            /* extern */
M2C_UNK func_02065278();                            /* extern */
M2C_UNK func_02066c40();                            /* extern */
M2C_UNK func_0206b7e8();                            /* extern */
M2C_UNK func_0206e49c();                      /* extern */
M2C_UNK func_0206e4b0();                      /* extern */
M2C_UNK func_0206e4d8();       /* extern */
M2C_UNK func_020775b8();                            /* extern */
M2C_UNK func_02078894();                            /* extern */
M2C_UNK func_0207babc();                            /* extern */
M2C_UNK func_0207dd40();                            /* extern */
extern void *data_020c4338;

void func_02062bdc(void) {
    if (data_020c4338 != NULL) {
        if (M2C_FIELD(data_020c4338, s32 *, 0x388) != 0) {
            func_0207babc();
            M2C_FIELD(data_020c4338, s32 *, 0x388) = 0;
        }
        M2C_FIELD(data_020c4338, s8 *, 0x390) = 0;
        if (M2C_FIELD(data_020c4338, s32 *, 0x45C) != 0) {
            func_0207dd40();
            M2C_FIELD(data_020c4338, s32 *, 0x45C) = 0;
        }
        func_02065278();
        func_02065144();
        func_020775b8();
        func_02065150();
        if (M2C_FIELD(data_020c4338, s32 *, 0x1C) != 0) {
            func_0206e4d8(data_020c4338 + 0x1C, 0, 0, 0);
            func_0206e4d8(data_020c4338 + 0x1C, 3, 0, 0);
            func_0206e4d8(data_020c4338 + 0x1C, 1, 0, 0);
            func_0206e4d8(data_020c4338 + 0x1C, 2, 0, 0);
            func_0206e4b0(data_020c4338 + 0x1C);
            func_0206e49c(data_020c4338 + 0x1C);
            M2C_FIELD(data_020c4338, s32 *, 0x1C) = 0;
        }
        func_02063c38();
        func_020647ec();
        func_02066c40();
        func_0206b7e8();
        if (M2C_FIELD(data_020c4338, s32 *, 0) != 0) {
            func_02078894();
            M2C_FIELD(data_020c4338, s32 *, 0) = 0;
        }
        data_020c4338 = NULL;
    }
}
