/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad4ec();              /* extern */
M2C_UNK func_020aeeb8();              /* extern */
M2C_UNK func_020bf0d8();              /* extern */
M2C_UNK func_ov073_0222a608();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov073_0222a930(s32 arg0) {
    func_020ad4ec(&data_021ec67c, 1);
    func_020aeeb8(&data_021ec67c, 1);
    func_ov073_0222a608(arg0);
    func_020bf0d8(&data_021ebfe9, 0x372);
}
