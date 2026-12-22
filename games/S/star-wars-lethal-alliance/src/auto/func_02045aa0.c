#include "m2c.h"

M2C_UNK func_02045b88(); /* extern */
M2C_UNK func_02045d1c();             /* extern */
M2C_UNK func_0207ab28();                            /* extern */
extern M2C_UNK data_020de90c;
extern M2C_UNK data_020de960;
extern void **data_020ec368;

void *func_02045aa0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*data_020ec368, void *(**) (void **, M2C_UNK), 8)(data_020ec368, 0xD8);
    if (temp_r0 == NULL) {
        func_0207ab28();
    }
    if (temp_r0 != NULL) {
        func_02045b88(temp_r0, arg1, arg2, arg3);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_020de90c;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x10) = &data_020de960;
    }
    func_02045d1c(temp_r0, arg0);
    return temp_r0;
}
