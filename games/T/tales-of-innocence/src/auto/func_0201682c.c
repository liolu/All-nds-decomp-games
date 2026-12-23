/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201103c();                      /* extern */
M2C_UNK func_02016e6c();                 /* extern */
M2C_UNK func_0203d0b4();                            /* extern */
M2C_UNK func_0206c548();                         /* extern */
extern M2C_UNK data_02080790;
extern M2C_UNK data_020807a8;

void *func_0201682c(void *arg0) {
    u32 var_r2;
    void *var_r1;
    void *var_r3;

    func_0203d0b4();
    func_0206c548(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080790;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020807a8;
    func_0201103c(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x411C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4120) = 0;
    M2C_FIELD(arg0, s32 *, 0x4124) = 0;
    M2C_FIELD(arg0, s32 *, 0x4184) = 0;
    M2C_FIELD(arg0, s32 *, 0x4188) = 0;
    M2C_FIELD(arg0, s32 *, 0x418C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4190) = 0;
    M2C_FIELD(arg0, s32 *, 0x41B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4180) = (s32) M2C_FIELD(arg0, s32 *, 0x41B4);
    M2C_FIELD(arg0, s32 *, 0x41C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x412C) = 0;
    func_02016e6c(arg0, 0x50);
    var_r2                         = 0;
    var_r3                         = arg0;
    M2C_FIELD(arg0, s32 *, 0x41C8) = 0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0x41B8) = 0;
        var_r3 += 4;
    } while (var_r2 < 3U);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 = arg0 + 4;
    }
    M2C_FIELD(arg0, void **, 0x41C0) = var_r1;
    return arg0;
}
