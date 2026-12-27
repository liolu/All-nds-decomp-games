#include "m2c.h"

s32 func_0202fd40();            /* extern */
M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_020ab974();       /* extern */
extern M2C_UNK data_ov008_0215693c;
extern M2C_UNK data_ov008_0215695c;
extern M2C_UNK data_ov008_02156984;
extern s32 data_ov008_021569ec;

void *func_ov008_02156188(void *arg0) {
    s32 temp_r0;

    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_02156984;
    temp_r0                        = func_0202fd40(&data_ov008_0215693c, &data_ov008_0215695c);
    M2C_FIELD(arg0, s32 *, 0x14)   = temp_r0;
    func_020ab974(temp_r0 + 0x8C, -0x1000, 0);
    data_ov008_021569ec = 0;
    return arg0;
}
