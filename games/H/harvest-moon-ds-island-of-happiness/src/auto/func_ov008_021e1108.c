#include "m2c.h"

M2C_UNK func_ov008_021dd0f4(); /* extern */
M2C_UNK func_ov008_021dd124();  /* extern */
extern M2C_UNK data_ov008_021f900c;
extern M2C_UNK data_ov008_021f9154;
extern M2C_UNK data_ov008_021f929c;
extern M2C_UNK data_ov008_021f92b4;

s32 func_ov008_021e1108(void **arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f929c);
    func_ov008_021dd124(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f900c);
    func_ov008_021dd124(arg0, temp_r4 + 0x210, arg1);
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f92b4);
    func_ov008_021dd124(arg0, temp_r4 + 0x210, arg2);
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f9154);
    return 0;
}
