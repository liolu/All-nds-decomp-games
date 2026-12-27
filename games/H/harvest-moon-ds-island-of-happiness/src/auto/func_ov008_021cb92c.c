#include "m2c.h"

M2C_UNK func_ov008_021d617c();                      /* extern */
extern M2C_UNK data_ov008_021fdcd0;

s32 func_ov008_021cb92c(void) {
    func_ov008_021d617c();
    M2C_FIELD(&data_ov008_021fdcd0, s32 *, 4) = (s32) (M2C_FIELD(&data_ov008_021fdcd0, s32 *, 4) + 1);
    return 1;
}
