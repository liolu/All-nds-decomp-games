/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002588();                                /* extern */
M2C_UNK func_02064598();                      /* extern */
M2C_UNK func_020645f4();                            /* extern */
M2C_UNK func_02064644();                      /* extern */
M2C_UNK func_02064b70();              /* extern */

void func_0204d4ac(void *arg0) {
    u8 temp_r5;

    func_020645f4();
    temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), u8 *, 0x18);
    if ((s32) temp_r5 <= func_02002588()) {
        func_02064b70(arg0, M2C_FIELD(arg0, void **, 4));
        func_02064644(arg0);
        return;
    }
    func_02064598(arg0);
}
