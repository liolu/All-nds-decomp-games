#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
s32 func_0200bc6c();                                /* extern */
s32 func_02011a38();                                /* extern */
M2C_UNK func_0205b3dc();                         /* extern */
M2C_UNK func_0205bbfc();                            /* extern */
M2C_UNK func_0205bc88();                         /* extern */
M2C_UNK func_0205bf1c();                         /* extern */
s32 func_0205c8e0();                        /* extern */
M2C_UNK func_0205c914();                            /* extern */
s32 func_0205d9f8();                                /* extern */
M2C_UNK func_0205dcfc();                            /* extern */
s32 func_02073b50();                                /* extern */
s32 func_0208bbcc();                                /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
M2C_UNK func_020f1ed0();                            /* extern */
extern M2C_UNK data_0213a070;
extern s32 data_02165098;
extern void *data_022724d8;

void func_0209b130(void) {
    s32 temp_r0;

    if (func_0200b9d0() == 0) {
        return;
    }
    if (M2C_FIELD(data_022724d8, s32 *, 0x1C) == 0) {
        if (func_02011a38() == 0x67) {
            func_0205dcfc();
            func_020f1ed0();
            if (func_0205c8e0(data_02165098, func_0205d9f8()) == 0) {
                M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x54)();
                return;
            }
            if (func_0208bbcc() == 0) {
                func_0205bc88(data_02165098);
            } else {
                func_0205bf1c(data_02165098);
            }
            goto block_10;
        }
        func_0205b3dc(data_02165098);
    block_10:
        M2C_FIELD(data_022724d8, s32 *, 0x1C) = 1;
        goto block_11;
    }
block_11:
    temp_r0 = func_02073b50();
    switch (temp_r0) {                              /* irregular */
        case 0:
            return;
        case -1:
            M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x54)();
            return;
        case 1:
            M2C_FIELD(data_022724d8, s32 *, 0x1C) = 0;
            func_0205c914();
            func_0205bbfc();
            if (func_02011a38() == 0x63) {
                M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x80)();
                return;
            }
            if (func_02011a38() == 0x67) {
                M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x80)();
                return;
            }
            if ((func_0200bc6c() == 2) || (func_0200bc6c() == 3)) {
                M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x80)();
                return;
            }
            M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x58)();
            return;
        default:
            func_020c6ee4();
            return;
    }
}
