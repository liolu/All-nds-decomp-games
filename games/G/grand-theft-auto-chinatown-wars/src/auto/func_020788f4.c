/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020017f8();              /* extern */
M2C_UNK func_02074094();                         /* extern */
extern M2C_UNK data_027e0928;

void func_020788f4(s32 arg0) {
    func_020017f8(&data_027e0928, arg0 + 0x10);
    func_02074094(arg0);
}
