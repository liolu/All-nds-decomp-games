#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
s32 func_ov008_021f439c();  /* extern */
extern M2C_UNK data_ov008_021f80d8;
extern M2C_UNK data_ov008_021f8134;
extern M2C_UNK data_ov008_021f8244;
extern M2C_UNK data_ov008_021f8248;

s32 func_ov008_021d8eb0(void *arg0) {
    s32 sp0;

    if (M2C_FIELD(arg0, s32 *, 0x144) == 0) {
        func_0202e148(&data_ov008_021f8244, &data_ov008_021f8134, &data_ov008_021f80d8, 0x41D);
    }
    if (func_ov008_021f439c(arg0 + 0x138, &data_ov008_021f8248, &sp0) != 1) {
        return -1;
    }
    return sp0;
}
