#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_0202f228();               /* extern */
s32 func_020319c4();                             /* extern */
extern M2C_UNK data_ov008_021f9d40;
extern M2C_UNK data_ov008_021f9d9c;
extern M2C_UNK data_ov008_021f9dcc;

void func_ov008_021e8654(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if ((arg1 != 0) && (var_r4 != 0)) {
        if (var_r4 == -1) {
            var_r4 = func_020319c4(arg1);
        }
        if ((s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4) > (s32) M2C_FIELD(arg0, s32 *, 4)) {
            func_0202e148(&data_ov008_021f9dcc, &data_ov008_021f9d9c, &data_ov008_021f9d40, 0x40);
        }
        func_0202f228(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8), arg1, var_r4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
    }
}
