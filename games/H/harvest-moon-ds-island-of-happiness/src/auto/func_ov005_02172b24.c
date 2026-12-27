#include "m2c.h"

s32 func_ov008_021bdf48();      /* extern */
extern M2C_UNK data_ov005_02186178;

void func_ov005_02172b24(void) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    if ((s32) M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) >= 0x19) {
        return;
    }
    if (func_ov008_021bdf48(&sp4, &sp0) != 0) {
        M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 0x1C;
        return;
    }
    if ((M2C_FIELD(&data_ov005_02186178, u8 *, 0x3D) == 0) && (M2C_FIELD(&data_ov005_02186178, u8 *, 0x3E) == 0)) {
        return;
    }
    M2C_FIELD(&data_ov005_02186178, s32 *, 0x24) = 0x1C;
}
