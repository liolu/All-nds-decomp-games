#include "m2c.h"

M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_0200d624();        /* extern */
void *func_0207cbc0(); /* extern */
M2C_UNK func_0207ce98(); /* extern */
M2C_UNK func_02090b80();             /* extern */
extern M2C_UNK data_020ef70c;

void func_020a90d4(void *arg0, s32 arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 var_r4;
    void *temp_r0;
    void *temp_r4;

    var_r4 = 1;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 0xA, 2, 0);
            func_02090b80(arg0, 0x19);
            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
            break;
        case 2:
            func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 0xB, 2, 0);
            func_02090b80(arg0, 0x1D);
            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
            break;
        case 5:
            func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), 9, 2, 0);
            func_02090b80(arg0, 0x10);
            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
            break;
        default:
            var_r4 = 0;
            break;
    }
    if (var_r4 == 0) {
        return;
    }
    temp_r4                        = M2C_FIELD(arg0, void **, 0x13C);
    M2C_FIELD(temp_r4, s32 *, 0)   = 0;
    M2C_FIELD(temp_r4, s16 *, 0xE) = 0;
    spC                            = 0x4CC;
    sp8                            = 0x1000;
    func_0200d624(temp_r4, &sp8, &spC);
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1E) = 0;
    sp14                            = 0x800;
    sp10                            = 0x1000;
    func_0200d624(temp_r4 + 0x10, &sp10, &sp14);
    M2C_FIELD(temp_r4, s8 *, 0x21) = 0;
    if (M2C_FIELD(temp_r4, s32 *, 0x24) & 4) {
        M2C_FIELD(temp_r4, s32 *, 0x38) = 5;
    }
    temp_r0                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x80), 1, 0, 0x5B, 8, 1);
    M2C_FIELD(temp_r0, s16 *, 0x1C) = 0xC8;
    M2C_FIELD(temp_r0, s16 *, 0x1E) = 0x28;
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 3;
    M2C_FIELD(temp_r0, s16 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0xC)  = (u16) (M2C_FIELD(temp_r0, u16 *, 0xC) | 1);
}
