#include "m2c.h"

M2C_UNK func_0202e148(); /* extern */
extern M2C_UNK data_ov008_021f7538;
extern M2C_UNK data_ov008_021f75e8;
extern M2C_UNK data_ov008_021f75f0;

void func_ov008_021d3104(void *arg0) {
    if (arg0 == NULL) {
        func_0202e148(&data_ov008_021f75e8, &data_ov008_021f75f0, &data_ov008_021f7538, 0x1B8);
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        *M2C_FIELD(arg0, s8 **, 4) = 0;
    }
}
