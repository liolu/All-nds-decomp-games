#include "m2c.h"

M2C_UNK func_02007204(M2C_UNK *);                   /* extern */
void **func_0201e300();                             /* extern */
M2C_UNK func_020527fc(M2C_UNK *);                   /* extern */
M2C_UNK func_02058320(M2C_UNK *);                   /* extern */
void **func_02058e58();                             /* extern */
void **func_02059940();                             /* extern */
M2C_UNK func_0205f7e4(M2C_UNK *);                   /* extern */
M2C_UNK func_0205f8d4(M2C_UNK *);                   /* extern */
M2C_UNK func_020605bc(M2C_UNK *);                   /* extern */
M2C_UNK func_02060ac4(M2C_UNK *);                   /* extern */
M2C_UNK func_02064210(M2C_UNK *);                   /* extern */
void **func_0206b474();                             /* extern */
void **func_0206b86c(void **, M2C_UNK);             /* extern */
void **func_02071758(void **, M2C_UNK);             /* extern */
M2C_UNK func_02096d4c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020979d8();                            /* extern */
void **func_020997e0(s32);                          /* extern */
M2C_UNK func_0209f820(M2C_UNK *, s32);              /* extern */
M2C_UNK func_020a0c78(M2C_UNK *);                   /* extern */
M2C_UNK func_020a1010();                            /* extern */
M2C_UNK func_020a10d8(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020a1884();                                /* extern */
M2C_UNK func_020a1890(M2C_UNK *);                   /* extern */
M2C_UNK func_020a288c();                            /* extern */
M2C_UNK func_020a2934();                            /* extern */
extern M2C_UNK data_020be104;
extern M2C_UNK data_020bfbbc;
extern M2C_UNK data_020c3b24;
extern M2C_UNK data_020c3f54;
extern M2C_UNK data_020c401c;
extern M2C_UNK data_020c404c;
extern M2C_UNK data_020c4310;
extern M2C_UNK data_020d6048;
extern M2C_UNK data_020d61c0;
extern M2C_UNK data_020d6218;

void func_0206bdb4(void *arg0) {
    void **var_r0;
    void **var_r0_2;
    void **var_r0_3;
    void **var_r0_4;
    void **var_r0_5;
    void **var_r0_6;

    func_02096d4c(7, 0x20, 0x40, 0x180, 0x10, 8);
    func_0205f8d4(&data_020c3f54);
    func_0205f7e4(&data_020c3f54);
    func_020a1890(&data_020d6218);
    var_r0 = func_020997e0(0x54);
    if (var_r0 != NULL) {
        var_r0 = func_02058e58();
    }
    M2C_FIELD(arg0, void ***, 0x210) = var_r0;
    var_r0_2                         = func_020997e0(0xA1C);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_02059940();
    }
    M2C_FIELD(arg0, void ***, 0x214) = var_r0_2;
    func_020a0c78(&data_020d61c0);
    func_020a10d8(func_020a1884(), 2, 1);
    var_r0_3 = func_020997e0(4);
    if (var_r0_3 != NULL) {
        var_r0_3 = func_0206b474();
    }
    M2C_FIELD(arg0, void ***, 0x170) = var_r0_3;
    var_r0_4                         = func_020997e0(0x1280);
    if (var_r0_4 != NULL) {
        var_r0_4 = func_0201e300();
    }
    M2C_FIELD(arg0, void ***, 0x11C) = var_r0_4;
    M2C_FIELD(*var_r0_4, M2C_UNK(**)(), 8)(var_r0_4);
    var_r0_5 = func_020997e0(0x14);
    if (var_r0_5 != NULL) {
        var_r0_5 = func_0206b86c(var_r0_5, 0x14);
    }
    M2C_FIELD(arg0, void ***, 0xC) = var_r0_5;
    func_020a1010();
    func_02064210(&data_020c4310);
    func_020605bc(&data_020c401c);
    func_02007204(&data_020be104);
    func_02060ac4(&data_020c404c);
    func_02058320(&data_020c3b24);
    var_r0_6 = func_020997e0(0x18);
    if (var_r0_6 != NULL) {
        var_r0_6 = func_02071758(var_r0_6, 5);
    }
    M2C_FIELD(arg0, void ***, 0x218) = var_r0_6;
    func_020a2934();
    func_020a288c();
    func_020527fc(&data_020bfbbc);
    func_0209f820(&data_020d6048, M2C_FIELD(&data_020d6048, s32 *, 0x13C));
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    func_020979d8();
    M2C_FIELD(arg0, s32 *, 0x22C) = 0x80;
}
