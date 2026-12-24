/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020017f8();              /* extern */
M2C_UNK func_020d4a40();                            /* extern */
extern M2C_UNK data_027e09b0;

void func_020d38c0(s32 arg0) {
    func_020d4a40();
    func_020017f8(&data_027e09b0, arg0 + 0xAC);
}
