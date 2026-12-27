#include "m2c.h"

M2C_UNK func_ov008_021dd0f4(); /* extern */
M2C_UNK func_ov008_021dd124();  /* extern */
extern M2C_UNK data_ov008_021f861c;
extern M2C_UNK data_ov008_021f8628;
extern M2C_UNK data_ov008_021f8634;
extern M2C_UNK data_ov008_021f8644;
extern M2C_UNK data_ov008_021f864c;

s32 func_ov008_021daec4(void **arg0, void *arg1) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f861c);
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f8628);
    func_ov008_021dd124(arg0, temp_r4 + 0x210, M2C_FIELD(temp_r4, s32 *, 0x198));
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f8634);
    func_ov008_021dd124(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, s32 *, 0));
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f8644);
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, M2C_FIELD(arg1, M2C_UNK **, 0x14));
    func_ov008_021dd0f4(arg0, temp_r4 + 0x210, &data_ov008_021f864c);
    return 0;
}
