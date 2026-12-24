/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207f9bc(M2C_UNK *);                       /* extern */
void *func_020a03d8(M2C_UNK, s32, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_0215b924;

void func_020af2e4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp8;
    s32 var_r10;
    void *temp_r0;

    var_r10 = 0;
    sp8     = arg1;
    spC     = arg2;
    do {
        temp_r0 = func_020a03d8(arg0, sp8, spC, 0x23, 0, 0);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x6C) = 0xB;
            M2C_FIELD(temp_r0, s32 *, 0x70) = 8;
            M2C_FIELD(temp_r0, s32 *, 0x78) = (s32) ((0x10 << (func_0207f9bc(&data_0215b924) & 1)) | 0x80000);
        }
        var_r10 += 1;
    } while (var_r10 < 3);
}
