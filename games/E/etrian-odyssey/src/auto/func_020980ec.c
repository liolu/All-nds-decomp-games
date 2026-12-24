#include "m2c.h"

M2C_UNK func_020163b8(s32, s32, s32, s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_02017f28(M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0203b5ac(M2C_UNK);                     /* extern */
M2C_UNK func_0203d124(s32, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0204c3b0(M2C_UNK *, s32 *, s32, s32, s32); /* extern */
extern M2C_UNK data_020e1a94;

void func_020980ec(void *arg0) {
    u8 spC[16];
    s32 var_r8;
    s32 var_r9;

    if ((M2C_FIELD(arg0, s32 **, 0x14) != NULL) && (M2C_FIELD(arg0, s32 **, 0x18) != NULL)) {
        func_02017470(0x233B61FF);
        func_0204c3b0(spC, M2C_FIELD(arg0, s32 **, 0x14), 0, 0, 0x20);
        func_020163b8(*M2C_FIELD(arg0, s32 **, 0x14), 0, M2C_FIELD(arg0, s16 *, 0) + 0x73, M2C_FIELD(arg0, s16 *, 2) + 0x1B,
                      spC, 0, 7);
        func_0203b5ac(0);
        func_02017f28(1, 0x9C5, M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&data_020e1a94, s32 *, 8),
                      M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_020e1a94, s32 *, 0), 0x3F800000, 0, 7);
        func_0203d124(M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&data_020e1a94, s32 *, 0xC),
                      M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_020e1a94, s32 *, 4), 7, M2C_FIELD(arg0, s32 *, 0x10), 8);
        func_0201748c();
        func_0204c3b0(spC, M2C_FIELD(arg0, s32 **, 0x18), 0, 0, 4);
        func_020163b8(*M2C_FIELD(arg0, s32 **, 0x18), 0, M2C_FIELD(arg0, s16 *, 0) + 0x73,
                      M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_020e1a94, s32 *, 4), spC, 0, 7);
        func_02017470(0xCBCBCBFF);
        var_r8 = 0;
        var_r9 = 0;
        do {
            func_0204c3b0(spC, M2C_FIELD(arg0, s32 **, 0x14), 0, var_r8 + 1, 0x20);
            func_020163b8(*M2C_FIELD(arg0, s32 **, 0x14), 0, M2C_FIELD(arg0, s16 *, 0) + 0x6D,
                          M2C_FIELD(arg0, s16 *, 2) + 0x33 + var_r9, spC, 0, 7);
            var_r8 += 1;
            var_r9 += 0xD;
        } while (var_r8 < 3);
    }
}
