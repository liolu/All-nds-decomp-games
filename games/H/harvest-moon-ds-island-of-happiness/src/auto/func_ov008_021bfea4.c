#include "m2c.h"

M2C_UNK func_ov008_021bfbd0();                      /* extern */
extern void *data_ov008_021fd3a4;

void func_ov008_021bfea4(M2C_UNK arg0, M2C_UNK arg1) {
    if (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x28) != 4) {
        func_ov008_021bfbd0();
    }
    M2C_FIELD(data_ov008_021fd3a4, M2C_UNK(**)(M2C_UNK, M2C_UNK, s32), 0x78)(arg0, arg1,
                                                                             M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x7C));
}
