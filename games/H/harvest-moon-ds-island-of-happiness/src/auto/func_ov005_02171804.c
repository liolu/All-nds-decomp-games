#include "m2c.h"

M2C_UNK func_ov005_0217154c();                      /* extern */
extern M2C_UNK data_ov005_02186178;

void func_ov005_02171804(void) {
    if (M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) != 0x16) {
        return;
    }
    if (M2C_FIELD(&data_ov005_02186178, u8 *, 4) == 0) {
        return;
    }
    func_ov005_0217154c();
}
