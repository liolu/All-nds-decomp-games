/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031cf4();             /* extern */
s32 func_02037770();           /* extern */
void *func_02039e8c();                       /* extern */
M2C_UNK func_0203d390();                      /* extern */
s32 func_0207b3c4();                                /* extern */
s32 func_0207eebc();                                /* extern */
s32 func_020deee8();                             /* extern */
extern M2C_UNK data_02107158;
extern M2C_UNK data_0210775c;
extern M2C_UNK data_02107778;
extern M2C_UNK data_02107794;
extern M2C_UNK data_021077b0;
extern M2C_UNK data_021077cc;
extern M2C_UNK data_021077e8;
extern M2C_UNK data_02107804;
extern M2C_UNK data_02107820;
extern M2C_UNK data_0210783c;
extern M2C_UNK data_02107858;
extern M2C_UNK data_02107874;
extern M2C_UNK data_02107890;
extern M2C_UNK data_021078ac;
extern M2C_UNK data_02107a5c;
extern M2C_UNK data_02107a88;

void *func_02039094(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    void *temp_r0;
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    void *temp_r4;

    func_02031cf4(arg0, 0xD);
    func_0203d390(arg0 + 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02107a5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02107a88;
    M2C_FIELD(arg0, s32 *, 0x40)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x44)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x48)      = arg3;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x58)      = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    temp_r4                           = M2C_FIELD(arg0, void **, 8);
    temp_r0                           = func_02039e8c(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107874;
        M2C_FIELD(temp_r0, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0) = temp_r0;
    temp_r0_2                      = func_02039e8c(8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_021077b0;
        M2C_FIELD(temp_r0_2, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 4) = temp_r0_2;
    temp_r0_3                      = func_02039e8c(0xC);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_021078ac;
        M2C_FIELD(temp_r0_3, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 8) = temp_r0_3;
    temp_r0_4                      = func_02039e8c(8);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_0210783c;
        M2C_FIELD(temp_r0_4, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0xC) = temp_r0_4;
    temp_r0_5                        = func_02039e8c(8);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_021077e8;
        M2C_FIELD(temp_r0_5, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x10) = temp_r0_5;
    temp_r0_6                         = func_02039e8c(8);
    if (temp_r0_6 != NULL) {
        M2C_FIELD(temp_r0_6, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_6, M2C_UNK **, 0) = &data_0210775c;
        M2C_FIELD(temp_r0_6, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x14) = temp_r0_6;
    temp_r0_7                         = func_02039e8c(0xC);
    if (temp_r0_7 != NULL) {
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_02107890;
        M2C_FIELD(temp_r0_7, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_7, s32 *, 8)      = 0;
    }
    M2C_FIELD(temp_r4, void **, 0x18) = temp_r0_7;
    temp_r0_8                         = func_02039e8c(0xC);
    if (temp_r0_8 != NULL) {
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0) = &data_02107858;
        M2C_FIELD(temp_r0_8, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_8, s32 *, 8)      = 0;
    }
    M2C_FIELD(temp_r4, void **, 0x1C) = temp_r0_8;
    temp_r0_9                         = func_02039e8c(8);
    if (temp_r0_9 != NULL) {
        M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_02107820;
        M2C_FIELD(temp_r0_9, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x20) = temp_r0_9;
    temp_r0_10                        = func_02039e8c(8);
    if (temp_r0_10 != NULL) {
        M2C_FIELD(temp_r0_10, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_10, M2C_UNK **, 0) = &data_02107804;
        M2C_FIELD(temp_r0_10, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x24) = temp_r0_10;
    temp_r0_11                        = func_02039e8c(8);
    if (temp_r0_11 != NULL) {
        M2C_FIELD(temp_r0_11, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_11, M2C_UNK **, 0) = &data_021077cc;
        M2C_FIELD(temp_r0_11, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x28) = temp_r0_11;
    temp_r0_12                        = func_02039e8c(8);
    if (temp_r0_12 != NULL) {
        M2C_FIELD(temp_r0_12, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_12, M2C_UNK **, 0) = &data_02107794;
        M2C_FIELD(temp_r0_12, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x2C) = temp_r0_12;
    temp_r0_13                        = func_02039e8c(8);
    if (temp_r0_13 != NULL) {
        M2C_FIELD(temp_r0_13, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_13, M2C_UNK **, 0) = &data_02107778;
        M2C_FIELD(temp_r0_13, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x30) = temp_r0_13;
    var_r0                            = func_020deee8(0x28);
    if (var_r0 != 0) {
        var_r0 = func_02037770(var_r0, arg1, arg2, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = var_r0;
    var_r0_2                     = func_020deee8(0x428);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0207eebc();
    }
    M2C_FIELD(arg0, s32 *, 0x68) = var_r0_2;
    var_r0_3                     = func_020deee8(0x734);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0207b3c4();
    }
    M2C_FIELD(arg0, s32 *, 0x64) = var_r0_3;
    return arg0;
}
