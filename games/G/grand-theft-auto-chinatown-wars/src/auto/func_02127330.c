/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135618();
M2C_UNK func_021356d0();
s32 func_021366d4();
M2C_UNK func_021366e8();
extern M2C_UNK data_021f39cc;
extern M2C_UNK data_021f3b74;
s32 func_02127330(void) {
    s32 temp_r4;
    s32 temp_r0;
    temp_r4 = func_021366d4();
    temp_r0 = func_02135618(&data_021f3b74);
    if ((temp_r0 == 0) && ((*((s32 *) (((s8 *) (&data_021f39cc)) + 0x44))) == 0)) {
        *((s32 *) (((s8 *) (&data_021f39cc)) + 0x44)) = 1;
        func_021356d0(&data_021f3b74);
    }
    func_021366e8(temp_r4);
    return temp_r0;
}
