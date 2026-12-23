/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02112230();                                /* extern */
M2C_UNK func_021151c8();          /* extern */
M2C_UNK func_02115470();               /* extern */
extern s32 data_02153224;

void func_02112b7c(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r2;

    temp_r2 = func_02112230();
    if ((data_02153224 != -1) && (arg2 > 0x1CU)) {
        func_021151c8(data_02153224, arg0, temp_r2 + arg1, arg2);
        return;
    }
    func_02115470(arg0, temp_r2 + arg1, arg2);
}
