/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_0213d93c(); /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;
extern M2C_UNK data_02171968;
extern M2C_UNK data_021724a0;
extern M2C_UNK func_02018e6c;

s32 func_02018e0c(void) {
    u16 var_r0;

    if ((M2C_FIELD(&data_021714a0, s32 *, 0x34) == 4) || (M2C_FIELD(&data_021714a0, s32 *, 0x34) == 6) ||
        (M2C_FIELD(&data_021714a0, s32 *, 0x34) == 5)) {
        return 1;
    }
    func_020187cc(3);
    if (M2C_FIELD(&data_02171520, s32 *, 0x6C) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_0213d93c(&func_02018e6c, &data_021724a0, &data_02171968, 1, (s32) var_r0) != 2) {
        func_020187d8();
        return 0;
    }
    return 1;
}
