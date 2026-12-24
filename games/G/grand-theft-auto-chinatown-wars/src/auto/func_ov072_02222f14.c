/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b4438();              /* extern */
M2C_UNK func_ov072_02222aa8();                   /* extern */
M2C_UNK func_ov072_02222ae8();                /* extern */
M2C_UNK func_ov072_02222f4c();                   /* extern */
M2C_UNK func_ov072_02222f80();                /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov072_02222f14(void *arg0) {
    func_020af454();
    func_ov072_02222aa8(arg0 + 0x3C);
    func_ov072_02222f4c(arg0 + 0x90);
    func_ov072_02222ae8(arg0);
    func_ov072_02222f80(arg0 + 0x134);
    func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0x1C));
}
