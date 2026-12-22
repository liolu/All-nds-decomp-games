/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02045cc8();                    /* extern */
s32 func_02047384(); /* extern */
s32 func_02047c04();                             /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02108578;
extern M2C_UNK data_021085bc;

s32 func_02044fec(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;

    if (func_02047c04(arg1) == 0) {
        func_020cc16c(&data_02108578);
        return 0;
    }
    temp_r0 = func_02045cc8(arg0, arg1);
    if (temp_r0 == 0) {
        func_020cc16c(&data_021085bc);
        return 0;
    }
    return func_02047384(temp_r0, arg1 + 4, arg2, arg3, arg4);
}
