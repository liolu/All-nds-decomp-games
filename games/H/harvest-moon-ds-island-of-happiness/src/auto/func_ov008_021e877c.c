#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
M2C_UNK func_ov008_021ebbb0();                /* extern */
extern M2C_UNK data_ov008_021f9eb0;
extern M2C_UNK data_ov008_021f9f20;
extern M2C_UNK data_ov008_021f9f28;

s32 func_ov008_021e877c(void *arg0) {
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f9f20, &data_ov008_021f9f28, &data_ov008_021f9eb0, 0x1B);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24)(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_ov008_021ebbb0(arg0);
        return 0;
    }
    return 1;
}
