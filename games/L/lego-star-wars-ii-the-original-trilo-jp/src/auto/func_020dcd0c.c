/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
M2C_UNK func_020cecb4();                            /* extern */
M2C_UNK func_020dcc90();                            /* extern */
extern M2C_UNK data_0211e940;

void func_020dcd0c(void) {
    s32 temp_r4;

    temp_r4 = func_020cea44();
    if (M2C_FIELD(M2C_FIELD(&data_0211e940, void **, 0xC), s32 *, 0x1320) == 0) {
        func_020cecb4();
    }
    func_020dcc90();
    func_020cea58(temp_r4);
}
