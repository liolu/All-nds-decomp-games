#include "m2c.h"

void *func_02001138();                  /* extern */
M2C_UNK func_02001150();                      /* extern */
M2C_UNK func_02003124();                 /* extern */
s32 func_02059720();                                /* extern */
M2C_UNK func_0205a7cc();                            /* extern */
M2C_UNK func_0205a814();                            /* extern */
extern M2C_UNK data_020a9380;

s32 func_02057dec(s32 arg0) {
    s32 temp_r0_3;
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    if ((u32) (arg0 - 0x11) <= 2U) {
        return 0;
    }
    temp_r0                                  = func_02001138(0xD7C, 8);
    M2C_FIELD(&data_020a9380, void **, 0x10) = temp_r0;
    func_02003124(temp_r0, 0xD7C);
    var_r2  = 0;
    temp_r4 = M2C_FIELD(&data_020a9380, void **, 0x10);
    do {
        temp_r0_2 = temp_r4 + var_r2;
        var_r2 += 1;
        M2C_FIELD(temp_r0_2, s8 *, 0x4C) = 0;
    } while (var_r2 < 0x20);
    M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 4) = arg0;
    M2C_FIELD(temp_r4, s32 *, 8)                                  = 0;
    M2C_FIELD(temp_r4, s32 *, 0xD74)                              = 0;
    temp_r0_3                                                     = func_02059720();
    M2C_FIELD(temp_r4, s32 *, 0x74)                               = 0;
    M2C_FIELD(temp_r4, s32 *, 0x78)                               = -1;
    if (temp_r0_3 == 0) {
        func_0205a7cc();
        func_02001150(M2C_FIELD(&data_020a9380, void **, 0x10));
        M2C_FIELD(&data_020a9380, void **, 0x10) = NULL;
        return 0;
    }
    M2C_FIELD(temp_r4, s8 *, 0x7D) = -2;
    func_0205a814();
    M2C_FIELD(temp_r4, s8 *, 0xC05)                               = -2;
    M2C_FIELD(M2C_FIELD(&data_020a9380, void **, 0x10), s32 *, 0) = 0;
    return 1;
}
