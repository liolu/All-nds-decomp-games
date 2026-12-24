/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov102_02224b78();                      /* extern */
M2C_UNK func_ov102_02224b94();                      /* extern */

void func_ov102_02224278(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x74) + 3;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_r1;
    if (temp_r1 <= 0x5A) {
        func_ov102_02224b94();
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s8 *, 0x120) = 0;
    func_ov102_02224b78();
}
