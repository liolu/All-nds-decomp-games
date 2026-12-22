#include "m2c.h"

M2C_UNK **func_020035cc();              /* extern */
M2C_UNK func_020c568c();                            /* extern */
extern M2C_UNK data_020e4e7c;
extern s32 data_020ec368;

M2C_UNK **func_020c5784(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_020035cc(data_020ec368, 0x20);
    if (temp_r0 != NULL) {
        func_020c568c();
        *temp_r0 = &data_020e4e7c;
    }
    return temp_r0;
}
