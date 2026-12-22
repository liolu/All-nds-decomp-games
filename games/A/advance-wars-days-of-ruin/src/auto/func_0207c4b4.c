#include "m2c.h"

M2C_UNK func_02004d3c();                            /* extern */
M2C_UNK func_02004d70();               /* extern */
M2C_UNK func_02004ddc();                            /* extern */
M2C_UNK func_020e35cc();                         /* extern */

void func_0207c4b4(void *arg0) {
    func_02004d3c();
    func_02004d70(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x40));
    func_02004ddc();
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x38));
}
