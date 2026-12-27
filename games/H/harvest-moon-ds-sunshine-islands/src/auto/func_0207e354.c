#include "m2c.h"

M2C_UNK func_02018894();    /* extern */
s32 func_0202b208(); /* extern */
s32 func_0204453c(); /* extern */
M2C_UNK func_02059324();                            /* extern */
s32 func_020778c8();                 /* extern */
void *func_0207c8f0();                       /* extern */
s32 func_0207cbd0();                             /* extern */
s32 func_0207cbe8();                             /* extern */
s32 func_0207cbf8();                             /* extern */
s32 func_0207cd44();                                /* extern */
s32 func_0207ea00();                        /* extern */
s32 func_0207ea34();                        /* extern */
s32 func_0207ea74();                         /* extern */
s32 func_0207eab4();                         /* extern */
s32 func_020804ec(); /* extern */
extern M2C_UNK data_020c43c8;
extern M2C_UNK data_020c43d0;
extern M2C_UNK data_020c43d4;
extern M2C_UNK data_020c43d8;
extern M2C_UNK data_020c43e0;
extern M2C_UNK data_020c43f0;
extern M2C_UNK data_020c440c;

void *func_0207e354(void *arg0, s8 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s8 temp_r2;
    void *temp_r3;
    void *temp_r6;

    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c440c;
    M2C_FIELD(arg0, s8 *, 0x48)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    func_02018894(0, arg0 + 0x24, 0x24);
    temp_r0                        = func_0207cd44();
    M2C_FIELD(arg0, void **, 0x10) = func_0207c8f0(temp_r0, arg1);
    temp_r0_2                      = func_0207cbd0(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x18)   = func_0202b208(temp_r0_2, 1, 3, 2, 0, 0x80, 0, 5, (s32) arg1);
    M2C_FIELD(arg0, s32 *, 0x20)   = func_0204453c(func_0207cbe8(temp_r0), arg0, 0x1A, 0, 0xCC, 0x3C, 1);
    temp_r0_3                      = func_0207cbf8(temp_r0);
    temp_r3                        = M2C_FIELD(arg0, void **, 0x10);
    temp_r2                        = M2C_FIELD(temp_r3, s8 *, 4);
    temp_r4                        = temp_r0_3;
    switch (temp_r2) {                              /* irregular */
        case 0:
            temp_r6                      = M2C_FIELD(temp_r3, void **, 0);
            M2C_FIELD(arg0, s32 *, 0x24) = func_0207ea00(temp_r0_3, temp_r6 + 4);
            M2C_FIELD(arg0, s32 *, 0x28) = func_0207ea34(temp_r4, M2C_FIELD(temp_r6, s32 *, 0));
            M2C_FIELD(arg0, s32 *, 0x2C) = func_0207ea74(temp_r4, M2C_FIELD(temp_r6, s8 *, 0x12));
            M2C_FIELD(arg0, s32 *, 0x30) = func_0207eab4(temp_r4, M2C_FIELD(temp_r6, s8 *, 0x13));
            M2C_FIELD(arg0, s32 *, 0x34) = func_020804ec(temp_r4, temp_r6 + 0x14, 0x40, 0, 6, 4, 1);
            M2C_FIELD(arg0, s32 *, 0x38) = func_020804ec(temp_r4, &data_020c43c8, 0x42, 0, 6, 4, 1);
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020804ec(temp_r4, &data_020c43d0, 0x90, 0, 6, 4, 1);
            M2C_FIELD(arg0, s32 *, 0x40) = func_020804ec(temp_r4, &data_020c43d4, 0xC8, 0, 6, 4, 1);
            M2C_FIELD(arg0, s32 *, 0x44) = func_020804ec(temp_r4, &data_020c43d8, 0xA0, 0, 6, 4, 1);
            M2C_FIELD(arg0, s32 *, 0x1C) =
                func_0202b208(temp_r0_2, 0xE, 0x10, 0xF, 0xD, 0x2C, 0, 6, func_020778c8(temp_r6 + 0x11, 1));
            break;
        case -1:
            M2C_FIELD(arg0, s32 *, 0x24) = func_020804ec(temp_r0_3, &data_020c43e0, 0x40, 0, 6, 4, 1);
            break;
        case -2:
            M2C_FIELD(arg0, s32 *, 0x24) = func_020804ec(temp_r0_3, &data_020c43f0, 0x40, 0, 6, 4, 1);
            break;
    }
    return arg0;
}
