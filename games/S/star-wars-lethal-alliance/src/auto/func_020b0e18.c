#include "m2c.h"

M2C_UNK **func_020035cc();              /* extern */
M2C_UNK func_020b13a4(); /* extern */
extern M2C_UNK data_020e3f30;
extern s32 data_020ec368;

M2C_UNK **func_020b0e18(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x14);
    if (temp_r0 != NULL) {
        func_020b13a4(temp_r0, 0, 0, 3);
        *temp_r0 = &data_020e3f30;
    }
    return temp_r0;
}
