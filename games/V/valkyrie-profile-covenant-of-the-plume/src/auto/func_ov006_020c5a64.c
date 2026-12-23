#include "m2c.h"

M2C_UNK **func_0204e330();                   /* extern */
M2C_UNK func_0204ffe4();             /* extern */
M2C_UNK func_0207d508();                            /* extern */
M2C_UNK func_ov006_020de3ec();            /* extern */
extern s32 data_020b8260;
extern M2C_UNK data_ov006_020ef40c;

void func_ov006_020c5a64(void *arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_0204e330(0x64);
    if (temp_r0 != NULL) {
        func_0207d508();
        *temp_r0 = &data_ov006_020ef40c;
    }
    M2C_FIELD(arg0, M2C_UNK ***, 0xD4) = temp_r0;
    func_ov006_020de3ec(temp_r0);
    func_0204ffe4(data_020b8260, temp_r0);
}
