#include "m2c.h"

s32 func_0204819c();                        /* extern */
M2C_UNK func_02057084();            /* extern */
M2C_UNK func_ov002_02173184();              /* extern */
s32 func_ov002_0217321c();                          /* extern */
s32 func_ov002_02173abc();                       /* extern */
M2C_UNK func_ov002_021741f8();           /* extern */
s32 func_ov002_02174b34();                       /* extern */
extern s32 data_02115210;

void func_ov002_02174164(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x20) != arg1) {
        func_02057084(0x6D, 2);
        func_ov002_021741f8(arg0, arg1);
        return;
    }
    temp_r5 = func_ov002_02174b34(M2C_FIELD(arg0, s32 *, 0x18));
    if (func_ov002_0217321c() == 0) {
        return;
    }
    temp_r0 = func_ov002_02173abc(arg1);
    if (func_0204819c(data_02115210, temp_r0) != 0) {
        func_ov002_02173184(temp_r5, temp_r0);
        return;
    }
    func_02057084(0x67, 2);
}
