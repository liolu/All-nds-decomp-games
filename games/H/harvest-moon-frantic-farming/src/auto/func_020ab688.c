#include "m2c.h"

M2C_UNK func_02009d44(); /* extern */
M2C_UNK func_0200d624();        /* extern */
void *func_0207cbc0(); /* extern */
M2C_UNK func_0207ce98();      /* extern */
M2C_UNK func_02090b80();             /* extern */
extern M2C_UNK data_020ea80c;
extern M2C_UNK data_020ef70c;
extern s8 data_02103f55;

void func_020ab688(void *arg0, s32 arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp_r0;
    void *temp_r4;

    if (arg1 < 0) {
        return;
    }
    func_0207ce98(M2C_FIELD(arg0, s32 *, 0x80), arg1 + 4, *((M2C_UNK *) ((s8 *) &data_020ea80c + (arg1 * 4))) + 2, 0);
    switch (arg1) {                                 /* irregular */
        case 0:
            func_02090b80(arg0, 0x12);
            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
            break;
        case 1:
            func_02090b80(arg0, 0x11);
            data_02103f55 = 0;
            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
            break;
        case 2:
            func_02090b80(arg0, 0x11);
            data_02103f55 = 1;
            func_02009d44(&data_020ef70c, 0x23, 0, 0x40);
            break;
    }
    temp_r0                         = func_0207cbc0(M2C_FIELD(arg0, s32 *, 0x80), 1, 0, 0x5B, 8, 1);
    M2C_FIELD(temp_r0, s16 *, 0x1C) = 0xC8;
    M2C_FIELD(temp_r0, s16 *, 0x1E) = 0x28;
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 3;
    M2C_FIELD(temp_r0, s16 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
    M2C_FIELD(temp_r0, u16 *, 0xC)  = (u16) (M2C_FIELD(temp_r0, u16 *, 0xC) | 1);
    temp_r4                         = M2C_FIELD(arg0, void **, 0x8C);
    M2C_FIELD(temp_r4, s32 *, 0)    = 0;
    M2C_FIELD(temp_r4, s16 *, 0xE)  = 0;
    spC                             = 0x4CC;
    sp8                             = 0x1000;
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
}
