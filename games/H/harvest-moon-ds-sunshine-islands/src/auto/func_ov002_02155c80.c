#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02050108();            /* extern */
s32 func_020755d8();                        /* extern */
M2C_UNK func_02090f28();                      /* extern */
M2C_UNK func_020a0264();                            /* extern */
extern M2C_UNK data_ov002_021d53e8;
extern M2C_UNK data_ov002_021d5420;

void *func_ov002_02155c80(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    s32 var_r0_2;

    func_020a0264();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov002_021d53e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_ov002_021d5420;
    M2C_FIELD(arg0, s8 *, 0x620)      = 0;
    M2C_FIELD(arg0, s16 *, 0x622)     = 0;
    M2C_FIELD(arg0, s8 *, 0x62C)      = 0;
    M2C_FIELD(arg0, s8 *, 0x62D)      = 1;
    M2C_FIELD(arg0, s8 *, 0x62E)      = 0;
    M2C_FIELD(arg0, s8 *, 0x62F)      = 0;
    M2C_FIELD(arg0, s32 *, 0x630)     = 3;
    M2C_FIELD(arg0, s8 *, 0x634)      = 0;
    M2C_FIELD(arg0, s8 *, 0x640)      = 0;
    M2C_FIELD(arg0, s32 *, 0x650)     = 0;
    M2C_FIELD(arg0, s32 *, 0x654)     = 0;
    M2C_FIELD(arg0, s32 *, 0x658)     = -1;
    M2C_FIELD(arg0, s8 *, 0x65C)      = 0;
    M2C_FIELD(arg0, s8 *, 0x65D)      = 0;
    M2C_FIELD(arg0, s32 *, 0x660)     = 0xF;
    var_r0                            = func_02029168(0x2C);
    if (var_r0 != 0) {
        var_r0 = func_02050108(var_r0, arg1, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x624) = var_r0;
    var_r0_2                      = func_02029168(0x10);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020755d8(var_r0_2, M2C_FIELD(arg0, s32 *, 0x23C));
    }
    M2C_FIELD(arg0, s32 *, 0x628) = var_r0_2;
    func_02090f28(arg0 + 0x642);
    return arg0;
}
