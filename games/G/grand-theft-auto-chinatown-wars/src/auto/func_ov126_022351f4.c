/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009a68();            /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_0205e484();                         /* extern */

void func_ov126_022351f4(void *arg0) {
    void *temp_r0;

    func_02054648();
    func_0205e484(arg0 + 0x2A4);
    temp_r0 = M2C_FIELD(arg0, void **, 0x2A0);
    func_02009a68(temp_r0, (s32) M2C_FIELD(temp_r0, s32 *, 0x30) >> 0xC, 0 - M2C_FIELD(arg0, s32 *, 0x148));
}
