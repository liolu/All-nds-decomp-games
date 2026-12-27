#include "m2c.h"

M2C_UNK func_0201aa84();                            /* extern */
M2C_UNK func_0201abec();                            /* extern */
extern M2C_UNK data_ov008_021fb6a0;

void func_ov008_021a73c4(void) {
    if (M2C_FIELD(&data_ov008_021fb6a0, s32 *, 0x24) == 0) {
        func_0201aa84();
        return;
    }
    func_0201abec();
}
