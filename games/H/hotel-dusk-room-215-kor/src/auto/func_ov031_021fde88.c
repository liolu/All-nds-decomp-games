#include "m2c.h"

s32 func_02009514();              /* extern */
s32 func_0200982c();                       /* extern */
M2C_UNK func_02027ad0();             /* extern */
M2C_UNK func_0205ab04();                   /* extern */
M2C_UNK func_0205ac20();                   /* extern */
s32 func_ov031_021fe4ac();                          /* extern */
M2C_UNK func_ov031_021fe954();                /* extern */
s32 func_ov031_021fe9d4();                          /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_020fe3f8;
extern M2C_UNK data_ov031_021fec40;

s32 func_ov031_021fde88(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (M2C_FIELD(arg0, s16 *, 0x5E4)) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 1:
            if (func_ov031_021fe4ac(arg0) != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 2:
            if (func_ov031_021fe9d4() != 0) {
                M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            }
            break;
        case 3:
            var_r4 = 1;
            func_0205ac20(&data_020fe3f8);
            M2C_FIELD(arg0, s16 *, 0x5E4) = (s16) (M2C_FIELD(arg0, s16 *, 0x5E4) + 1);
            break;
        case 4:
            var_r4 = 3;
            func_0205ab04(&data_020fe3f8);
            M2C_FIELD(arg0, s16 *, 0x5E4) = 0;
            break;
    }
    func_ov031_021fe954(arg0);
    if (func_02009514(&data_020fdc80, 2) != 0) {
        M2C_FIELD(&data_ov031_021fec40, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_021fec40, s32 *, 0) + 1);
    }
    if (func_02009514(&data_020fdc80, 3) != 0) {
        M2C_FIELD(&data_ov031_021fec40, s32 *, 0) = (s32) (M2C_FIELD(&data_ov031_021fec40, s32 *, 0) - 1);
    }
    if (func_02009514(&data_020fdc80, 0) != 0) {
        M2C_FIELD(&data_ov031_021fec40, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_021fec40, s32 *, 4) + 1);
    }
    if (func_02009514(&data_020fdc80, 1) != 0) {
        M2C_FIELD(&data_ov031_021fec40, s32 *, 4) = (s32) (M2C_FIELD(&data_ov031_021fec40, s32 *, 4) - 1);
    }
    func_02009514(&data_020fdc80, 8);
    if (func_0200982c(&data_020fdc9a) != 0) {
        func_02027ad0(arg0 + 0xC, 0);
    }
    func_02027ad0(arg0 + 0xC, 1);
    return var_r4;
}
