/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02014c34();     /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
extern M2C_UNK data_ov001_02169eb8;
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK func_ov001_02135ec0;

void func_ov001_021366b0(s32 arg0) {
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x28) = arg0;
    if (func_02014c34(0xE, &func_ov001_02135ec0, 0) == 0) {
        return;
    }
    func_ov001_02134c34(9);
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38) == NULL) {
        return;
    }
    M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_ov001_02169eb8);
}
