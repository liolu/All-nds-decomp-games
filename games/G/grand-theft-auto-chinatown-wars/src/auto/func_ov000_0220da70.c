/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a3bec();               /* extern */
extern M2C_UNK data_ov000_022170c8;

void func_ov000_0220da70(s32 arg0) {
    func_02016cf0(arg0, &data_ov000_022170c8);
    func_020a3bec(arg0, 0, 0xF0);
}
