/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135a14();         /* extern */
M2C_UNK func_02135d58();                    /* extern */
M2C_UNK func_02136ea8();               /* extern */
s32 func_02137d70();                   /* extern */
s32 func_0213cc14();                                /* extern */
extern M2C_UNK data_021fbec8;

s32 func_0213cccc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_0213cc14();
    if (temp_r0 == 0) {
        return 8;
    }
    func_02136ea8(arg0, temp_r0, arg1);
    func_02135d58(temp_r0, arg1);
    temp_r5 = func_02137d70(0xA, temp_r0, 0);
    func_02135a14(&data_021fbec8, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
