/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020775b0();                 /* extern */
s32 func_020775e4();                              /* extern */
M2C_UNK func_02077630();                 /* extern */
M2C_UNK func_020776a8();                 /* extern */
void *func_0207da74();                              /* extern */

void func_0207e18c(void) {
    void *temp_r0;

    if (func_0207da74() == NULL) {
        return;
    }
    temp_r0 = func_0207da74();
    if (!(func_020775e4((u8) M2C_FIELD(temp_r0, s32 *, 0x3C)) & 4)) {
        func_020775b0((u8) M2C_FIELD(temp_r0, s32 *, 0x3C), 1);
    }
    func_02077630((u8) M2C_FIELD(temp_r0, s32 *, 0x3C), 1);
    func_020776a8((u8) M2C_FIELD(temp_r0, s32 *, 0x3C), 2);
}
