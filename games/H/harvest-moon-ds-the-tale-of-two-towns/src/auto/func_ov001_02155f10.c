/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffb620();                            /* extern */
M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020998bc();                      /* extern */
s32 func_ov001_02114644();                          /* extern */
M2C_UNK func_ov001_0215681c();                      /* extern */
extern void *data_ov001_02259d50;

void func_ov001_02155f10(void) {
    if (func_ov001_02114644() == 0) {
        return;
    }
    if (M2C_FIELD(data_ov001_02259d50, u8 *, 2) != 0) {
        return;
    }
    func_0200b514(6, 2);
    func_ov001_02099840(4);
    func_ov001_020998bc();
    func_01ffb620();
    func_ov001_0215681c();
}
