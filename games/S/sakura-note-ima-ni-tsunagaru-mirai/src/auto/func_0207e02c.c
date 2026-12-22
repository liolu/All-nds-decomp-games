#include "m2c.h"

s16 func_0200d050();                                /* extern */
M2C_UNK func_0200ecf4();                            /* extern */
s32 func_02016370();                             /* extern */
M2C_UNK func_0202caa0();                            /* extern */
M2C_UNK func_0207e134();                      /* extern */
M2C_UNK func_0207e188();                      /* extern */
M2C_UNK func_0207e198();                      /* extern */
extern M2C_UNK data_020a54ac;
extern void *data_021c2968;

void *func_0207e02c(void *arg0, s32 arg1) {
    s16 temp_r0;

    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a54ac;
    data_021c2968                  = arg0;
    M2C_FIELD(arg0, s32 *, 0x24)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    temp_r0                        = func_0200d050();
    if (temp_r0 == -3) {
        func_0200ecf4();
    }
    M2C_FIELD(arg0, s16 *, 0x1C) = temp_r0;
    func_0207e188(arg0);
    if (func_02016370(M2C_FIELD(arg0, s32 *, 0x24)) == 0) {
        func_0207e134(arg0);
        M2C_FIELD(arg0, s32 *, 0x34) = 8;
    }
    func_0207e198(arg0);
    return arg0;
}
