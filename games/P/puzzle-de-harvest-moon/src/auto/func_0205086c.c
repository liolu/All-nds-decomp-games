#include "m2c.h"

s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
M2C_UNK func_020438f4();                            /* extern */
M2C_UNK func_020507d8();                            /* extern */
extern M2C_UNK data_0207f920;

void func_0205086c(void) {
    s32 temp_r4;

    temp_r4 = func_02043588();
    if (M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 0xC), s32 *, 0x1320) == 0) {
        func_020438f4();
    }
    func_020507d8();
    func_0204359c(temp_r4);
}
