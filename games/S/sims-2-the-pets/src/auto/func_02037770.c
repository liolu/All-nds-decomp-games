/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031974();             /* extern */
void *func_020deee8();                       /* extern */
extern M2C_UNK data_02107080;
extern M2C_UNK data_021078c8;
extern M2C_UNK data_021078f0;
extern M2C_UNK data_02107918;
extern M2C_UNK data_02107940;
extern M2C_UNK data_02107968;
extern M2C_UNK data_02107990;
extern M2C_UNK data_021079b8;
extern M2C_UNK data_021079e0;
extern M2C_UNK data_02107a08;
extern M2C_UNK data_02107aa8;
extern M2C_UNK data_02107ae4;
extern M2C_UNK data_02107b38;

void *func_02037770(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    void *temp_r0_9;
    void *temp_r4;

    func_02031974(arg0, 9);
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_02107b38;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02107aa8;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_02107ae4;
    M2C_FIELD(arg0, s32 *, 0x18)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x20)      = arg3;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    temp_r4                           = M2C_FIELD(arg0, void **, 8);
    temp_r0                           = func_020deee8(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0, void **, 4)    = arg0;
        M2C_FIELD(temp_r0, s16 *, 8)      = 0x99;
        M2C_FIELD(temp_r0, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107a08;
        M2C_FIELD(temp_r0, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0) = temp_r0;
    temp_r0_2                      = func_020deee8(0x14);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_2, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_2, s16 *, 8)      = 0x768;
        M2C_FIELD(temp_r0_2, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_021079e0;
        M2C_FIELD(temp_r0_2, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 4) = temp_r0_2;
    temp_r0_3                      = func_020deee8(0x14);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_3, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_3, s16 *, 8)      = 0x769;
        M2C_FIELD(temp_r0_3, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_021079b8;
        M2C_FIELD(temp_r0_3, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 8) = temp_r0_3;
    temp_r0_4                      = func_020deee8(0x14);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_4, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_4, s16 *, 8)      = 0x76A;
        M2C_FIELD(temp_r0_4, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02107990;
        M2C_FIELD(temp_r0_4, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0xC) = temp_r0_4;
    temp_r0_5                        = func_020deee8(0x14);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_5, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_5, s16 *, 8)      = 0x767;
        M2C_FIELD(temp_r0_5, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02107968;
        M2C_FIELD(temp_r0_5, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x10) = temp_r0_5;
    temp_r0_6                         = func_020deee8(0x14);
    if (temp_r0_6 != NULL) {
        M2C_FIELD(temp_r0_6, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_6, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_6, s16 *, 8)      = 0x9C;
        M2C_FIELD(temp_r0_6, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_6, M2C_UNK **, 0) = &data_02107940;
        M2C_FIELD(temp_r0_6, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x14) = temp_r0_6;
    temp_r0_7                         = func_020deee8(0x14);
    if (temp_r0_7 != NULL) {
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_7, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_7, s16 *, 8)      = 0x9D;
        M2C_FIELD(temp_r0_7, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_7, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_7, M2C_UNK **, 0) = &data_02107918;
        M2C_FIELD(temp_r0_7, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x18) = temp_r0_7;
    temp_r0_8                         = func_020deee8(0x14);
    if (temp_r0_8 != NULL) {
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_8, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_8, s16 *, 8)      = 0x9E;
        M2C_FIELD(temp_r0_8, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_8, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_8, M2C_UNK **, 0) = &data_021078f0;
        M2C_FIELD(temp_r0_8, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x1C) = temp_r0_8;
    temp_r0_9                         = func_020deee8(0x14);
    if (temp_r0_9 != NULL) {
        M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_02107080;
        M2C_FIELD(temp_r0_9, void **, 4)    = arg0;
        M2C_FIELD(temp_r0_9, s16 *, 8)      = 0x18;
        M2C_FIELD(temp_r0_9, s16 *, 0xA)    = 0;
        M2C_FIELD(temp_r0_9, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0_9, M2C_UNK **, 0) = &data_021078c8;
        M2C_FIELD(temp_r0_9, void **, 0x10) = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x20) = temp_r0_9;
    return arg0;
}
