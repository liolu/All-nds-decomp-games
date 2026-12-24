/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021006e8();                           /* extern */
extern M2C_UNK (*data_021f2094)(s32, void *, s32);

void func_02100740(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 != 0) {
        temp_r0 = func_021006e8(arg1);
        data_021f2094(arg0, temp_r0, M2C_FIELD(temp_r0, s32 *, 4) + 0x20);
    }
}
