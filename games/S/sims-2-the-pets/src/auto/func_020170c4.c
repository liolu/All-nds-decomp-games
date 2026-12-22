/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02020d14();                      /* extern */
M2C_UNK func_02020fe4(); /* extern */
void *func_02021040();                              /* extern */
void *func_020deee8();                       /* extern */
extern M2C_UNK data_020fab94;
extern M2C_UNK data_02105600;
extern M2C_UNK data_02105620;
extern M2C_UNK data_02105640;
extern M2C_UNK data_02105660;
extern M2C_UNK data_02105680;
extern M2C_UNK data_021056c0;
extern M2C_UNK data_021056e0;
extern M2C_UNK data_02105700;
extern M2C_UNK data_02105720;
extern M2C_UNK data_02105740;
extern M2C_UNK data_021057e0;
extern M2C_UNK data_02105800;
extern M2C_UNK data_02105820;
extern M2C_UNK data_02105840;
extern M2C_UNK data_02105880;
extern M2C_UNK data_02105cc0;
extern M2C_UNK data_02105ce0;
extern M2C_UNK data_02105d00;
extern M2C_UNK data_02105d20;
extern M2C_UNK data_02105d40;
extern M2C_UNK data_02105d60;
extern M2C_UNK data_02105d80;
extern M2C_UNK data_02105da0;
extern M2C_UNK data_02105dc0;

void func_020170c4(void *arg0) {
    void *temp_r0;
    void *temp_r0_10;
    void *temp_r0_11;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_14;
    void *temp_r0_15;
    void *temp_r0_16;
    void *temp_r0_17;
    void *temp_r0_18;
    void *temp_r0_19;
    void *temp_r0_20;
    void *temp_r0_21;
    void *temp_r0_22;
    void *temp_r0_23;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    void *var_r0;

    var_r0 = func_020deee8(0x20);
    if (var_r0 != NULL) {
        var_r0 = func_02021040();
    }
    M2C_FIELD(arg0, void **, 0x74) = var_r0;
    func_02020fe4(M2C_FIELD(arg0, void **, 0x74), 0x27, &data_020fab94, 0x1036);
    temp_r0 = func_020deee8(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02105840;
        M2C_FIELD(temp_r0, void **, 0xC)  = arg0;
    }
    *M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0) = temp_r0;
    temp_r0_2                                               = func_020deee8(0x10);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02105ce0;
        M2C_FIELD(temp_r0_2, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 4) = temp_r0_2;
    temp_r0_3                                                                     = func_020deee8(0xC);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02105620;
        M2C_FIELD(temp_r0_3, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 8) = temp_r0_3;
    temp_r0_4                                                                     = func_020deee8(0xC);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02105d00;
        M2C_FIELD(temp_r0_4, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0xC) = temp_r0_4;
    temp_r0_5                                                                       = func_020deee8(0xC);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02105640;
        M2C_FIELD(temp_r0_5, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x10) = temp_r0_5;
    temp_r0_6                                                                        = func_020deee8(0xC);
    if (temp_r0_6 != NULL) {
        M2C_FIELD(temp_r0_6, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_6, M2C_UNK **, 0) = &data_02105dc0;
        M2C_FIELD(temp_r0_6, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x14) = temp_r0_6;
    temp_r0_7                                                                        = func_020deee8(0xC);
    if (temp_r0_7 != NULL) {
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_02105600;
        M2C_FIELD(temp_r0_7, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x18) = temp_r0_7;
    temp_r0_8                                                                        = func_020deee8(0xC);
    if (temp_r0_8 != NULL) {
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0) = &data_02105d40;
        M2C_FIELD(temp_r0_8, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x1C) = temp_r0_8;
    temp_r0_9                                                                        = func_020deee8(0xC);
    if (temp_r0_9 != NULL) {
        M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_02105d60;
        M2C_FIELD(temp_r0_9, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x20) = temp_r0_9;
    temp_r0_10                                                                       = func_020deee8(0xC);
    if (temp_r0_10 != NULL) {
        M2C_FIELD(temp_r0_10, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_10, M2C_UNK **, 0) = &data_02105d80;
        M2C_FIELD(temp_r0_10, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x24) = temp_r0_10;
    temp_r0_11                                                                       = func_020deee8(0xC);
    if (temp_r0_11 != NULL) {
        M2C_FIELD(temp_r0_11, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_11, M2C_UNK **, 0) = &data_02105700;
        M2C_FIELD(temp_r0_11, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x30) = temp_r0_11;
    temp_r0_12                                                                       = func_020deee8(0x10);
    if (temp_r0_12 != NULL) {
        M2C_FIELD(temp_r0_12, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_12, M2C_UNK **, 0) = &data_02105720;
        M2C_FIELD(temp_r0_12, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x34) = temp_r0_12;
    temp_r0_13                                                                       = func_020deee8(0xC);
    if (temp_r0_13 != NULL) {
        M2C_FIELD(temp_r0_13, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_13, M2C_UNK **, 0) = &data_02105740;
        M2C_FIELD(temp_r0_13, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x38) = temp_r0_13;
    temp_r0_14                                                                       = func_020deee8(0xC);
    if (temp_r0_14 != NULL) {
        M2C_FIELD(temp_r0_14, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_14, M2C_UNK **, 0) = &data_02105800;
        M2C_FIELD(temp_r0_14, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x3C) = temp_r0_14;
    temp_r0_15                                                                       = func_020deee8(0xC);
    if (temp_r0_15 != NULL) {
        M2C_FIELD(temp_r0_15, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_15, M2C_UNK **, 0) = &data_02105820;
        M2C_FIELD(temp_r0_15, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x40) = temp_r0_15;
    temp_r0_16                                                                       = func_020deee8(0xC);
    if (temp_r0_16 != NULL) {
        M2C_FIELD(temp_r0_16, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_16, M2C_UNK **, 0) = &data_021057e0;
        M2C_FIELD(temp_r0_16, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x44) = temp_r0_16;
    temp_r0_17                                                                       = func_020deee8(0x10);
    if (temp_r0_17 != NULL) {
        M2C_FIELD(temp_r0_17, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_17, M2C_UNK **, 0) = &data_02105d20;
        M2C_FIELD(temp_r0_17, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x48) = temp_r0_17;
    temp_r0_18                                                                       = func_020deee8(0xC);
    if (temp_r0_18 != NULL) {
        M2C_FIELD(temp_r0_18, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_18, M2C_UNK **, 0) = &data_02105da0;
        M2C_FIELD(temp_r0_18, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x4C) = temp_r0_18;
    temp_r0_19                                                                       = func_020deee8(0xC);
    if (temp_r0_19 != NULL) {
        M2C_FIELD(temp_r0_19, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_19, M2C_UNK **, 0) = &data_02105cc0;
        M2C_FIELD(temp_r0_19, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x54) = temp_r0_19;
    temp_r0_20                                                                       = func_020deee8(0x14);
    if (temp_r0_20 != NULL) {
        M2C_FIELD(temp_r0_20, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_20, M2C_UNK **, 0) = &data_02105680;
        M2C_FIELD(temp_r0_20, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x58) = temp_r0_20;
    temp_r0_21                                                                       = func_020deee8(0x18);
    if (temp_r0_21 != NULL) {
        M2C_FIELD(temp_r0_21, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_21, M2C_UNK **, 0) = &data_021056c0;
        M2C_FIELD(temp_r0_21, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x5C) = temp_r0_21;
    temp_r0_22                                                                       = func_020deee8(0xC);
    if (temp_r0_22 != NULL) {
        M2C_FIELD(temp_r0_22, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_22, M2C_UNK **, 0) = &data_02105660;
        M2C_FIELD(temp_r0_22, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x60) = temp_r0_22;
    temp_r0_23                                                                       = func_020deee8(0x14);
    if (temp_r0_23 != NULL) {
        M2C_FIELD(temp_r0_23, M2C_UNK **, 0) = &data_02105880;
        M2C_FIELD(temp_r0_23, M2C_UNK **, 0) = &data_021056e0;
        M2C_FIELD(temp_r0_23, void **, 8)    = arg0;
    }
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void ***, 0), void **, 0x64) = temp_r0_23;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 8)                              = 0;
    func_02020d14(M2C_FIELD(arg0, void **, 0x74));
}
