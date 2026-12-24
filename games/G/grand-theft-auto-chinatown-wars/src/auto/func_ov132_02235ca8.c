/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016380();              /* extern */
M2C_UNK func_020163bc();                   /* extern */
M2C_UNK func_ov132_022358f0();                   /* extern */
extern M2C_UNK data_021842bc;

void func_ov132_02235ca8(s32 arg0) {
    func_ov132_022358f0(1);
    if (arg0 != -1) {
        func_02016380(&data_021842bc, arg0);
        return;
    }
    func_020163bc(&data_021842bc);
}
