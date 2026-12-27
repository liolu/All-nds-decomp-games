#include "m2c.h"

M2C_UNK func_ov008_021dd0f4(); /* extern */
M2C_UNK func_ov008_021dd124(); /* extern */
extern M2C_UNK data_ov008_021f9130;
extern M2C_UNK data_ov008_021f9148;
extern M2C_UNK data_ov008_021f9154;
extern M2C_UNK data_ov008_021f915c;

s32 func_ov008_021e02e8(void **arg0, M2C_UNK arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5E8) > 0) {
        func_ov008_021dd0f4(arg0, arg1, &data_ov008_021f9130);
        func_ov008_021dd124(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_ov008_021dd0f4(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5E0));
        func_ov008_021dd0f4(arg0, arg1, &data_ov008_021f9148);
        func_ov008_021dd124(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x1A4));
        func_ov008_021dd0f4(arg0, arg1, &data_ov008_021f9154);
        M2C_FIELD(temp_r4, s32 *, 0x5E8) = 0;
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x5F8) > 0) {
        func_ov008_021dd0f4(arg0, arg1, &data_ov008_021f915c);
        func_ov008_021dd124(arg0, arg1, M2C_FIELD(temp_r4, s32 *, 0x198));
        func_ov008_021dd0f4(arg0, arg1, M2C_FIELD(temp_r4, M2C_UNK **, 0x5F0));
        func_ov008_021dd0f4(arg0, arg1, &data_ov008_021f9154);
        M2C_FIELD(temp_r4, s32 *, 0x5F8) = 0;
    }
    return 0;
}
