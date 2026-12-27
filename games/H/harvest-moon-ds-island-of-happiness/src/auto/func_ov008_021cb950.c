#include "m2c.h"

M2C_UNK func_ov008_021cbf08();                      /* extern */
M2C_UNK func_ov008_021d61d0();                      /* extern */
extern M2C_UNK data_ov008_021fdcd0;

s32 func_ov008_021cb950(void) {
    s32 temp_r1;

    if ((s32) M2C_FIELD(&data_ov008_021fdcd0, s32 *, 4) <= 0) {
        return 1;
    }
    func_ov008_021d61d0();
    temp_r1                                   = M2C_FIELD(&data_ov008_021fdcd0, s32 *, 4) - 1;
    M2C_FIELD(&data_ov008_021fdcd0, s32 *, 4) = temp_r1;
    if (temp_r1 == 0) {
        func_ov008_021cbf08();
    }
    return 1;
}
