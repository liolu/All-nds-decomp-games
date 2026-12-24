/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_02008efc();              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov132_022368a4;

void func_ov132_0223570c(void) {
    func_02007728(&data_027e0118, 1);
    func_02007728(&data_027e0118, 0);
    func_02008efc(&data_02178a30, 0);
    func_02008ec4(&data_02178a30, 1, &data_ov132_022368a4);
}
