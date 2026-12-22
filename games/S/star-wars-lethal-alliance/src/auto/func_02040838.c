#include "m2c.h"

M2C_UNK func_01ff9b18();                      /* extern */
M2C_UNK func_0200def0();                      /* extern */
M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_020c8774(); /* extern */
extern M2C_UNK data_020dcde0;
extern M2C_UNK data_020dce3c;
extern void **data_020ec368;

void *func_02040838(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*data_020ec368, void *(**) (void **, M2C_UNK), 8)(data_020ec368, 0x124);
    if (temp_r0 == NULL) {
        func_0207ab28();
    }
    if (temp_r0 != NULL) {
        func_020c8774(temp_r0, arg0, arg1, arg2);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020dcde0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_020dce3c;
        func_0200def0(temp_r0 + 0xD0);
        func_01ff9b18(temp_r0 + 0xE0);
        func_01ff9b18(temp_r0 + 0xEC);
    }
    return temp_r0;
}
