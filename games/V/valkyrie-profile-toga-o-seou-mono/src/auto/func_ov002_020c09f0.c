/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0204e330();                         /* extern */
M2C_UNK func_ov002_020ce688();                      /* extern */
M2C_UNK func_ov002_020ce898();       /* extern */
M2C_UNK func_ov002_020cedc0();    /* extern */

s32 func_ov002_020c09f0(void *arg0, void *arg1) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20);
    temp_r0 = func_0204e330(0x90);
    if (temp_r0 != 0) {
        func_ov002_020ce688();
    }
    func_ov002_020ce898(temp_r0, M2C_FIELD(arg1, u8 *, 2), M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 3));
    func_ov002_020cedc0(temp_r0, M2C_FIELD(temp_r4, s32 *, 0x84), M2C_FIELD(temp_r4, s32 *, 0x88),
                        M2C_FIELD(temp_r4, s32 *, 0x8C));
    return 1;
}
