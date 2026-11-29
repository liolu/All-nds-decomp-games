/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020294c8();                                /* extern */
void *func_ov123_02076020(s32, s32);                /* extern */
M2C_UNK func_ov123_02082554(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_ov123_02082ad4(M2C_UNK, s32, M2C_UNK);     /* extern */
s32 func_ov123_02082bec(M2C_UNK, M2C_UNK *);        /* extern */
extern M2C_UNK data_ov123_020d6c4c;
extern M2C_UNK data_ov123_020d6c78;
extern M2C_UNK data_ov123_020d6c80;
extern s32 data_ov123_020dc37c;

void func_ov123_02082a24(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    func_ov123_02082bec(arg0, &data_ov123_020d6c78);
    temp_r5 = func_020294c8();
    func_ov123_02082bec(arg0, &data_ov123_020d6c4c);
    temp_r4   = func_020294c8();
    temp_r4_2 = func_ov123_02082bec(arg0, &data_ov123_020d6c80);
    temp_r0   = func_ov123_02082ad4(0, temp_r4, 0);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(func_ov123_02076020(data_ov123_020dc37c, temp_r0), s32 *, 8) = temp_r5;
    if (temp_r5 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov123_02082554(temp_r0, var_r1, 0, temp_r4_2, 0);
}
