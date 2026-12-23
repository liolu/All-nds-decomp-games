/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020193a4();                         /* extern */
M2C_UNK func_020193ec();                         /* extern */
s32 func_020199fc();                             /* extern */
extern s16 data_02158206;
extern s16 data_02158208;

s32 func_0201a4a0(void) {
    s32 temp_r0;

    data_02158208 = 0;
    data_02158206 = 0x65;
    func_020193a4(3);
    temp_r0 = func_020199fc(1);
    if (temp_r0 == 0x18) {
        func_020193ec(0x18);
        return 0;
    }
    if (temp_r0 != 2) {
        func_020193ec();
        return 0;
    }
    return 1;
}
