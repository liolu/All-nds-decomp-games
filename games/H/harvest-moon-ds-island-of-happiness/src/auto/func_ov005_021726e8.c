#include "m2c.h"

M2C_UNK func_ov005_02171ef8();                      /* extern */
M2C_UNK func_ov008_021bec94();                      /* extern */
extern M2C_UNK data_ov005_02186178;

s32 func_ov005_021726e8(void) {
    func_ov005_02171ef8();
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 7) != 0) {
        func_ov008_021bec94();
        M2C_FIELD(&data_ov005_02186178, u8 *, 7) = 0U;
    }
    return 1;
}
