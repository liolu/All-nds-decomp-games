#include "m2c.h"

M2C_UNK **func_020035cc();              /* extern */
extern M2C_UNK data_020e4e54;
extern s32 data_020ec368;

void func_020c5718(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x10);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_020e4e54;
    }
}
