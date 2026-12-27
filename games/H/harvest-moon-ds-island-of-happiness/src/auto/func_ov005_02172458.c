#include "m2c.h"

M2C_UNK func_ov008_021bee04();                      /* extern */
s32 func_ov008_021bf234(); /* extern */
extern M2C_UNK data_ov005_02186178;
extern M2C_UNK func_ov005_02173274;

s32 func_ov005_02172458(void) {
    func_ov008_021bee04();
    if (func_ov008_021bf234(4, 0, &func_ov005_02173274, 0, 0, 0) == 0) {
        return 0xF;
    }
    M2C_FIELD(&data_ov005_02186178, s8 *, 5) = 0;
    M2C_FIELD(&data_ov005_02186178, s8 *, 6) = 0;
    return 0x14;
}
