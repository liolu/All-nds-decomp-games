#include "m2c.h"

M2C_UNK func_ov008_021c2104();                      /* extern */
s32 func_ov008_021d9c70();   /* extern */
extern M2C_UNK data_ov008_021f71b8;
extern M2C_UNK data_ov008_021fd538;

s32 func_ov008_021c2014(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 =
        func_ov008_021d9c70(M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s32 *, 4), arg0, &data_ov008_021f71b8);
    func_ov008_021c2104();
    return temp_r4;
}
