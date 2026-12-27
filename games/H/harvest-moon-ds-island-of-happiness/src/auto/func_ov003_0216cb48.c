#include "m2c.h"

M2C_UNK func_ov003_0216cd34();              /* extern */
M2C_UNK func_ov003_0216ce88();              /* extern */
M2C_UNK func_ov003_0216fb7c();              /* extern */
M2C_UNK func_ov003_0216fcfc();          /* extern */
extern M2C_UNK data_ov003_02172394;

void func_ov003_0216cb48(s32 arg0) {
    func_ov003_0216fb7c(arg0 + 0x14, M2C_FIELD(&data_ov003_02172394, s32 *, 4));
    func_ov003_0216fcfc(arg0 + 0x14, 0x4000);
    func_ov003_0216cd34(arg0 + 0x30, arg0 + 0x14);
    func_ov003_0216ce88(arg0 + 0x60, arg0 + 0x14);
}
