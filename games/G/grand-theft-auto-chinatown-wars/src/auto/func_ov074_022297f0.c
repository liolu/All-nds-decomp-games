/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6ff0();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020a7508();                       /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac030();              /* extern */
M2C_UNK func_020ac070();              /* extern */
M2C_UNK func_020ac094();               /* extern */
M2C_UNK func_020ad8b4();              /* extern */
M2C_UNK func_020adabc();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov074_022297f0(void *arg0) {
    s32 temp_r2;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a7508(&data_021ec67c) != 0)) {
        func_020a6ff0(&data_021ec67c);
        func_020adabc(&data_021ec67c, 0);
        func_020ad8b4(&data_021ec67c, 0);
        func_020ac030(&data_021ec67c, 0);
        func_020ac070(&data_021ec67c, 6);
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r2 != 0) {
            func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x3C), temp_r2, 0);
        }
        func_020ac094(&data_021ec67c, M2C_FIELD(arg0, u8 *, 0x38));
        func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
}
