/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

extern "C" {

M2C_UNK func_02013ea0(...);                      /* extern */
M2C_UNK func_02013ecc(...); /* extern */
M2C_UNK func_02013f44(...); /* extern */
M2C_UNK func_0201ecf0(...);                      /* extern */
M2C_UNK func_02027f70(...);                    /* extern */
M2C_UNK func_0213b7bc(...); /* extern */
extern M2C_UNK data_02169a68;
extern M2C_UNK data_02169a84;
extern M2C_UNK data_02169a94;
extern M2C_UNK data_0216b6dc;
extern M2C_UNK data_0216b6f8;
extern M2C_UNK data_0216b708;
extern M2C_UNK data_0216b724;
extern M2C_UNK data_0216b330;
extern M2C_UNK data_0216b34c;
extern M2C_UNK data_0216ea14;
extern M2C_UNK data_0217e2f4;
extern M2C_UNK func_0202a100;
extern M2C_UNK func_0202a128;

s8 *func_02029ecc(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 *temp_r4;
    s8 *temp_r4_2;

    func_02027f70(arg0, arg1, arg2, 1, 1, 0);
    temp_r4                        = arg0 + 0x3830;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216ea14;
    func_02013ecc(temp_r4, 0x18, 0, 0, 0xF8, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x10;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_02169a68;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_0216b330;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0216b34c;
    M2C_FIELD(temp_r4, s32 *, 0x40)      = 0x38;
    M2C_FIELD(arg0, M2C_UNK **, 0x3830)  = &data_0216b708;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0216b724;
    temp_r4_2                            = arg0 + 0x3874;
    func_02013ecc(temp_r4_2, 0x19, 0, 0, 0xF8, 0xB0);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02169a94;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = -8;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0x10;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0x10;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_02169a68;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02169a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_0216b330;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0216b34c;
    M2C_FIELD(temp_r4_2, s32 *, 0x40)      = 0xB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3874)    = &data_0216b6dc;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0216b6f8;
    M2C_FIELD(arg0, s8 *, 0x38B8)          = 0;
    M2C_FIELD(arg0, s32 *, 0x38BC)         = arg1;
    M2C_FIELD(arg0, s32 *, 0x38C0)         = arg3;
    M2C_FIELD(arg0, s32 *, 0x38C4)         = 0;
    M2C_FIELD(arg0, s32 *, 0x38C8)         = 0;
    func_0201ecf0(arg0 + 0x38CC);
    func_0201ecf0(arg0 + 0x38D8);
    func_0213b7bc(arg0 + 0x38E4, 6, 0x908, &func_0202a128, &func_0202a100);
    func_02013ea0(arg0 + 0x6F14);
    M2C_FIELD(arg0, s8 *, 0x6F4C) = 0;
    func_02013f44(arg0 + 0x3830, &data_0217e2f4, 0, 0);
    func_02013f44(arg0 + 0x3874, &data_0217e2f4, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x6F44) = -1;
    M2C_FIELD(arg0, s32 *, 0x6F48) = -1;
    return arg0;
}
}
