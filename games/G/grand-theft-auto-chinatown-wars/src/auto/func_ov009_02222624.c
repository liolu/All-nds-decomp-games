/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();              /* extern */
s32 func_020bfc3c();                       /* extern */
s32 func_020bfc6c();                       /* extern */
M2C_UNK func_ov009_022225a8();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_022238d4;

void func_ov009_02222624(s32 arg0) {
    func_02016cf0(arg0, &data_ov009_022238d4);
    if ((func_020bfc3c(&data_021ebfe9) == 0) || (func_020bfc6c(&data_021ebfe9) != 0x2D1)) {
        func_ov009_022225a8(arg0, 1);
    }
}
