#include "m2c.h"

s32 func_0204e330();                         /* extern */
M2C_UNK func_0204ffe4();                    /* extern */
M2C_UNK func_ov006_020caa28();                      /* extern */
M2C_UNK func_ov006_020cab18();     /* extern */
extern s32 data_020b8260;

void func_ov006_020c8388(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        return;
    }
    temp_r0 = func_0204e330(0x7C);
    if (temp_r0 != 0) {
        func_ov006_020caa28();
    }
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    func_ov006_020cab18(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x11C), 1);
    func_0204ffe4(data_020b8260, temp_r0);
}
