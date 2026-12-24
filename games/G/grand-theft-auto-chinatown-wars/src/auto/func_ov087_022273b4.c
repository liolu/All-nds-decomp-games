/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bf0d8();              /* extern */
M2C_UNK func_ov087_022273d4();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov087_022273b4(s32 arg0) {
    func_020af454();
    func_ov087_022273d4(arg0);
    func_020bf0d8(&data_021ebfe9, 0x35E);
}
