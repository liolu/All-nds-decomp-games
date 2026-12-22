/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02026f68();                 /* extern */

void func_0202e4e0(void *arg0, void *arg1) {
    void *var_r1;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg0 + 0x21;
    } else {
        var_r1 = M2C_FIELD(arg0, void **, 0x28);
    }
    func_02026f68(arg1 + 0x20, var_r1);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}
