/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
void *func_02046374();                              /* extern */
s32 func_02046380();                                /* extern */

s32 func_02046738(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    temp_r0 = func_02046380();
    if (temp_r0 != 0) {
        func_0203fff4(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_02046374(), s32 *, 0xC8) = arg0;
    func_0203fff4(temp_r4);
    return 0;
}
