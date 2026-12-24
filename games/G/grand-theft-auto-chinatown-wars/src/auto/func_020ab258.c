/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b31cc();              /* extern */
s32 func_020b31e0();                       /* extern */
extern M2C_UNK data_021ebff0;

void func_020ab258(s32 arg0, s32 arg1) {
    func_020b31cc(&data_021ebff0, (u16) (~(1 << arg1) & func_020b31e0(&data_021ebff0)));
}
