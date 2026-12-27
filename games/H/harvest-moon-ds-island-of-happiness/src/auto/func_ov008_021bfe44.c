#include "m2c.h"

M2C_UNK func_ov008_021bfbd0();               /* extern */
M2C_UNK func_ov008_021c18f0();                      /* extern */
extern void *data_ov008_021fd3a4;

void func_ov008_021bfe44(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x64) = arg1;
        func_ov008_021bfbd0(3);
        func_ov008_021c18f0();
    } else {
        func_ov008_021bfbd0(0);
    }
    temp_r3 = M2C_FIELD(data_ov008_021fd3a4, M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(arg0, arg1, M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x74));
}
