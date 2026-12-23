#include "m2c.h"

M2C_UNK func_0204f954();                      /* extern */
M2C_UNK func_0204f970();             /* extern */
M2C_UNK func_02079d4c();                         /* extern */
extern s32 data_020be0f8;

void func_ov006_020d3544(void *arg0, M2C_UNK arg1) {
    void **temp_r0;

    if (M2C_FIELD(arg0, void ***, 0x20) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0x20);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x20) = NULL;
    }
    func_02079d4c(data_020be0f8);
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
