/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void *func_0203904c();                           /* extern */
M2C_UNK func_020391c8();                      /* extern */
void *func_02039294();                              /* extern */
M2C_UNK func_0203977c();                            /* extern */
M2C_UNK func_02039a94();                 /* extern */
M2C_UNK func_02039b34();                 /* extern */
M2C_UNK func_02039bd4();                            /* extern */
M2C_UNK func_02039fb8();                    /* extern */
M2C_UNK func_0203b274();                      /* extern */
M2C_UNK func_0203b934();                      /* extern */
extern M2C_UNK data_020d1300;
extern void *data_020f53d4;
extern void *data_020f53d8;

void *func_0203967c(void *arg0) {
    void *temp_r0;
    void *temp_r1;
    void *var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1300;
    func_0203b934(arg0 + 0x18);
    func_0203b274(arg0 + 0x30);
    func_02039fb8(0, 0);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    var_r0                       = func_0203904c(0x28);
    if (var_r0 != NULL) {
        var_r0 = func_02039294();
    }
    M2C_FIELD(arg0, void **, 4) = var_r0;
    func_020391c8(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x23C) = 0;
    data_020f53d8                = arg0;
    temp_r0                      = func_0203904c(0x24);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)   = 0;
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
        M2C_FIELD(temp_r0, s32 *, 8)   = 0;
        temp_r1                        = temp_r0 + 0xC;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1, s32 *, 4)   = 0;
        M2C_FIELD(temp_r1, s32 *, 8)   = 0;
        func_02039a94(temp_r0, 0x100);
        func_02039b34(temp_r0 + 0xC, 0x100);
        M2C_FIELD(temp_r0, s8 *, 0x18)  = 0;
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    }
    data_020f53d4 = temp_r0;
    func_0203977c();
    func_02039bd4();
    return arg0;
}
