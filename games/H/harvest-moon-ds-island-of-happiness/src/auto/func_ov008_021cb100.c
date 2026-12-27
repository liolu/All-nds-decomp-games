#include "m2c.h"

M2C_UNK func_02031aa8();     /* extern */
extern M2C_UNK data_ov008_021f7300;

void func_ov008_021cb100(void *arg0, s16 arg1, s32 arg2) {
    func_02031aa8(arg0 + 6, &data_ov008_021f7300, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
