/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020b4650();                   /* extern */
M2C_UNK func_ov000_02206b90();                   /* extern */
extern M2C_UNK data_021ebfe1;

void func_ov000_0220749c(s32 arg0) {
    func_020b4650(&data_021ebfe1);
    func_020a3b24(0xF, 1);
    func_ov000_02206b90(arg0);
}
