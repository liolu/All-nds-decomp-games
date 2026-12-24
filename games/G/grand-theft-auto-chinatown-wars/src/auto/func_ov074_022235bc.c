/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020abd84();         /* extern */
extern M2C_UNK data_021ec67c;

void func_ov074_022235bc(s32 arg0) {
    func_020abd84(&data_021ec67c, arg0 + 0x48, 1);
    func_02016c80(arg0 + 0x38);
}
