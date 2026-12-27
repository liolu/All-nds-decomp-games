#include "m2c.h"

M2C_UNK func_020f89f8();                            /* extern */
M2C_UNK func_020f9d3c();                            /* extern */
M2C_UNK func_020fac1c();                            /* extern */
M2C_UNK func_020fac30();                            /* extern */
M2C_UNK func_020fae2c();                            /* extern */
M2C_UNK func_020fd024();                            /* extern */
M2C_UNK func_02103948();                            /* extern */
M2C_UNK func_02114d50();                            /* extern */
M2C_UNK func_02116b4c();                            /* extern */
M2C_UNK func_0211b704();                            /* extern */
M2C_UNK func_0211eaec();                            /* extern */
M2C_UNK func_02123f0c();                      /* extern */
M2C_UNK func_02123f28();                      /* extern */
M2C_UNK func_02123f5c(); /* extern */
extern void *data_0227e4d4;

void func_020f70c0(void) {
    if (data_0227e4d4 == NULL) {
        return;
    }
    if (M2C_FIELD(data_0227e4d4, s32 *, 0x388) != 0) {
        func_0211b704();
        M2C_FIELD(data_0227e4d4, s32 *, 0x388) = 0;
    }
    M2C_FIELD(data_0227e4d4, s8 *, 0x390) = 0;
    if (M2C_FIELD(data_0227e4d4, s32 *, 0x45C) != 0) {
        func_0211eaec();
        M2C_FIELD(data_0227e4d4, s32 *, 0x45C) = 0;
    }
    func_020fae2c();
    func_020fac1c();
    func_02114d50();
    func_020fac30();
    if (M2C_FIELD(data_0227e4d4, s32 *, 0x1C) != 0) {
        func_02123f5c(data_0227e4d4 + 0x1C, 0, 0, 0);
        func_02123f5c(data_0227e4d4 + 0x1C, 3, 0, 0);
        func_02123f5c(data_0227e4d4 + 0x1C, 1, 0, 0);
        func_02123f5c(data_0227e4d4 + 0x1C, 2, 0, 0);
        func_02123f28(data_0227e4d4 + 0x1C);
        func_02123f0c(data_0227e4d4 + 0x1C);
        M2C_FIELD(data_0227e4d4, s32 *, 0x1C) = 0;
    }
    func_020f89f8();
    func_020f9d3c();
    func_020fd024();
    func_02103948();
    if (M2C_FIELD(data_0227e4d4, s32 *, 0) != 0) {
        func_02116b4c();
        M2C_FIELD(data_0227e4d4, s32 *, 0) = 0;
    }
    data_0227e4d4 = NULL;
}
