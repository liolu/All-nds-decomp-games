/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();
M2C_UNK func_0213cc04();
s32 func_0213cc50();
void *func_0213cd18();
s32 func_0213cd68();
s32 func_0213d9c0(s32 arg0, u32 arg1) {
    u16 temp_r0;
    void *temp_r1;
    void *temp_r4;
    s32 var_r0;
    temp_r4 = func_0213cd18();
    var_r0  = func_0213cd68(5, 7, 9, 8, 0xA, 0xB);
    if (0 == var_r0) {
        temp_r1 = *((void **) (((s8 *) temp_r4) + 4));
        temp_r0 = *((u16 *) (0 + ((s8 *) temp_r1)));
        if ((temp_r0 == 7) || (temp_r0 == 9)) {
            if ((arg1 < 1U) || (arg1 > 0xFU)) {
                return 6;
            }
            func_02135d3c(temp_r1 + 0x182, 2);
            if (!((*((u16 *) (((s8 *) (*((void **) (((s8 *) temp_r4) + 4)))) + 0x182))) & (1 << arg1))) {
                return 7;
            }
            goto block_10;
        }
        if (arg1 != 0) {
            return 6;
        }
    block_10:
        func_0213cc04(0xD, arg0);

        var_r0 = func_0213cc50(0xD, 1, 1 << arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        return var_r0;
    }
    return var_r0;
}
