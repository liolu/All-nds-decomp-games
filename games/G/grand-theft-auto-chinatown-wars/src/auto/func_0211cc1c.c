/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211ca40();                    /* extern */
M2C_UNK func_0211cab0();                    /* extern */
M2C_UNK func_0211cb10();                    /* extern */
M2C_UNK func_0211cbb0();                    /* extern */
s32 func_021454b0();             /* extern */
extern M2C_UNK data_0216f01c;
extern M2C_UNK data_0216f028;
extern M2C_UNK data_0216f034;
extern M2C_UNK data_0216f040;

void func_0211cc1c(s32 arg0, s32 arg1) {
    *(s8 *) ((s8 *) arg0 + arg1) = 0;
    if (func_021454b0(arg0, &data_0216f01c, 8) == 0) {
        func_0211ca40(arg0, arg1);
        return;
    }
    if (func_021454b0(arg0, &data_0216f028, 9) == 0) {
        func_0211cab0(arg0, arg1);
        return;
    }
    if (func_021454b0(arg0, &data_0216f028, 9) == 0) {
        func_0211cab0(arg0, arg1);
        return;
    }
    if (func_021454b0(arg0, &data_0216f034, 8) == 0) {
        func_0211cb10(arg0, arg1);
        return;
    }
    if (func_021454b0(arg0, &data_0216f040, 8) == 0) {
        func_0211cbb0(arg0, arg1);
    }
}
