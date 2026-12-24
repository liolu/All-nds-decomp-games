#include "m2c.h"

s32 func_0200953c();              /* extern */
s32 func_02009854();                       /* extern */
M2C_UNK func_02027058();             /* extern */
M2C_UNK func_0205a1ac();                   /* extern */
M2C_UNK func_0205a2c8();                   /* extern */
s32 func_ov031_021fd9ac();                          /* extern */
M2C_UNK func_ov031_021fde54();                /* extern */
s32 func_ov031_021fded4();                          /* extern */
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdfb4;
extern M2C_UNK data_ov031_021fe1c0;

s32 func_ov031_021fd388(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x5E4)) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 1:
            if (func_ov031_021fd9ac(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 2:
            if (func_ov031_021fded4() != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 3:
            var_r4 = 1;
            func_0205a2c8(&data_020fdfb4);
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 4:
            var_r4 = 3;
            func_0205a1ac(&data_020fdfb4);
            M2C_FIELD(arg0, s16 *, 0x5E4) = 0;
            break;
    }
    func_ov031_021fde54(arg0);
    if (func_0200953c(&data_020fd840, 2) != 0) {
        M2C_FIELD(&data_ov031_021fe1c0, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_021fe1c0, s32 *, 0) + 1);
    }
    if (func_0200953c(&data_020fd840, 3) != 0) {
        M2C_FIELD(&data_ov031_021fe1c0, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_021fe1c0, s32 *, 0) - 1);
    }
    if (func_0200953c(&data_020fd840, 0) != 0) {
        M2C_FIELD(&data_ov031_021fe1c0, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_021fe1c0, s32 *, 4) + 1);
    }
    if (func_0200953c(&data_020fd840, 1) != 0) {
        M2C_FIELD(&data_ov031_021fe1c0, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_021fe1c0, s32 *, 4) - 1);
    }
    func_0200953c(&data_020fd840, 8);
    if (func_02009854(&data_020fd85a) != 0) {
        func_02027058(arg0 + 0xC, 0);
    }
    func_02027058(arg0 + 0xC, 1);
    return var_r4;
}
