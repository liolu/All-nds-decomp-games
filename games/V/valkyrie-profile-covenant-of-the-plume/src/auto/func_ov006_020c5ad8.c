#include "m2c.h"

s32 func_0204e330();                         /* extern */
M2C_UNK func_0204ffe4();                    /* extern */
M2C_UNK func_ov006_020d8344();                      /* extern */
M2C_UNK func_ov006_020d840c();                   /* extern */
extern s32 data_020b8260;

void func_ov006_020c5ad8(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0204e330(0x3C);
    if (temp_r0 != 0) {
        func_ov006_020d8344();
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = temp_r0;
    func_ov006_020d840c(temp_r0);
    func_0204ffe4(data_020b8260, temp_r0);
}
