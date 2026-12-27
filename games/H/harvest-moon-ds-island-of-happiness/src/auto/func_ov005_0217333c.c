#include "m2c.h"

M2C_UNK func_ov008_021bf7e0();                   /* extern */
s32 func_ov008_021bf8b4();                          /* extern */
extern M2C_UNK data_ov005_02186178;

void func_ov005_0217333c(s32 arg0) {
    if ((M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) != 0x14) && (M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) != 0x16)) {
        return;
    }
    if (!(func_ov008_021bf8b4() & (1 << arg0))) {
        return;
    }
    if (arg0 == 0) {
        M2C_FIELD(&data_ov005_02186178, s8 *, 6) = 1;
        return;
    }
    func_ov008_021bf7e0(arg0);
}
