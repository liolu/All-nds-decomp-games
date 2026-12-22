#include "m2c.h"

s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
M2C_UNK func_02094ec0();                            /* extern */
M2C_UNK func_020a4d50();                            /* extern */
extern M2C_UNK data_021dd620;

void func_020a4de4(void) {
    s32 temp_r4;

    temp_r4 = func_02094b6c();
    if (M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 0xC), s32 *, 0x1320) == 0) {
        func_02094ec0();
    }
    func_020a4d50();
    func_02094b80(temp_r4);
}
