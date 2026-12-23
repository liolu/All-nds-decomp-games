#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0204ffe4();                 /* extern */
s32 func_02067614();                                /* extern */
M2C_UNK func_0206767c();                     /* extern */
M2C_UNK func_ov009_020bf1a4();                      /* extern */
M2C_UNK func_ov009_020c4780();                      /* extern */
extern s32 data_020b8260;

void func_ov009_020c1810(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0204e330(0x54);
    if (temp_r0 != NULL) {
        func_ov009_020c4780();
    }
    M2C_FIELD(arg0, void **, 0x18) = temp_r0;
    temp_r0_2                      = func_0204e330(0xBC);
    if (temp_r0_2 != NULL) {
        func_ov009_020bf1a4();
    }
    M2C_FIELD(arg0, void **, 0x1C) = temp_r0_2;
    func_0204ffe4(data_020b8260, temp_r0_2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s8 *, 0xB8) = 1;
    M2C_FIELD(arg0, s32 *, 0x28)                          = func_02067614();
    func_0206767c(6);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}
