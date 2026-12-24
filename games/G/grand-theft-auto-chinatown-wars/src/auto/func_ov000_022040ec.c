/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a86d0();                   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_ov000_02204068();              /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov000_022040ec(s32 arg0) {
    func_020a86d0(&data_021ec7a8);
    func_ov000_02204068(arg0, 0);
    func_020b7d30(arg0 + 0x30, 0x78);
}
