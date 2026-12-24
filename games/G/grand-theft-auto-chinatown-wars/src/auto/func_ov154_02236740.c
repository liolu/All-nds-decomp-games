/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c49c();                    /* extern */
M2C_UNK func_02053840();                            /* extern */
s32 func_0205607c();                          /* extern */
M2C_UNK func_ov154_02235bbc();           /* extern */
extern M2C_UNK data_027e0118;

void func_ov154_02236740(void *arg0) {
    s32 temp_r1;

    func_02053840();
    if (M2C_FIELD(arg0, s32 *, 0x494) != 0) {
        func_ov154_02235bbc(arg0, 4);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x23;
        func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x494), 0);
        M2C_FIELD(arg0, s32 *, 0x494) = 0;
        temp_r1                       = M2C_FIELD(arg0, s32 *, 0x498);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 1);
            M2C_FIELD(arg0, s32 *, 0x498) = 0;
        }
        if (func_0205607c(arg0 + 0x2D8) != 0) {
            func_0200c384(func_0205607c(arg0 + 0x2D8), 1);
            func_0200c49c(func_0205607c(arg0 + 0x2D8), 5);
        }
    }
}
