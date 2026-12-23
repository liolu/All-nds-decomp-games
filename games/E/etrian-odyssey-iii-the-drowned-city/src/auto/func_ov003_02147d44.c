/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020775b0();                 /* extern */
s32 func_020775e4();                              /* extern */
M2C_UNK func_02077630();                 /* extern */
M2C_UNK func_020776a8();                 /* extern */
void *func_ov003_0214761c();                        /* extern */
s32 func_ov003_02147afc();                        /* extern */

void func_ov003_02147d44(void) {
    void *temp_r0;

    if (func_ov003_0214761c() == NULL) {
        return;
    }
    temp_r0 = func_ov003_0214761c();
    if (func_ov003_02147afc((u8) M2C_FIELD(temp_r0, s32 *, 0x24)) == 0) {
        return;
    }
    if (!(func_020775e4((u8) M2C_FIELD(temp_r0, s32 *, 0x24)) & 4)) {
        func_020775b0((u8) M2C_FIELD(temp_r0, s32 *, 0x24), 1);
    }
    func_02077630((u8) M2C_FIELD(temp_r0, s32 *, 0x24), 1);
    func_020776a8((u8) M2C_FIELD(temp_r0, s32 *, 0x24), 2);
}
