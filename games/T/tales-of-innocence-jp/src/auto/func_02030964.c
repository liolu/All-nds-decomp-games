/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();               /* extern */
M2C_UNK func_02046854();               /* extern */

void func_02030964(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x674) = (s32) M2C_FIELD(arg0, s32 *, 0x650);
    M2C_FIELD(arg0, s32 *, 0x650) = 0;
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x654);
    if (!(3 & temp_r1)) {
        func_02046854(0, temp_r1, M2C_FIELD(arg0, s32 *, 0x670) * 4);
        return;
    }
    func_0204678c(0, temp_r1, 2);
    func_02046854(0, M2C_FIELD(arg0, s32 *, 0x654) + 2, (M2C_FIELD(arg0, s32 *, 0x670) * 4) - 4);
    func_0204678c(0, (M2C_FIELD(arg0, s32 *, 0x654) + (M2C_FIELD(arg0, s32 *, 0x670) * 4)) - 2, 2);
}
