#include "m2c.h"

M2C_UNK **func_020035cc();              /* extern */
M2C_UNK func_020b2880();                            /* extern */
extern M2C_UNK data_020e49d4;
extern s32 data_020ec368;

M2C_UNK **func_020b28a0(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x110);
    if (temp_r0 != NULL) {
        func_020b2880();
        *temp_r0 = &data_020e49d4;
    }
    return temp_r0;
}
