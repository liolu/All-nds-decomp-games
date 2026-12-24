/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02055f80();                   /* extern */
s32 func_020b75c8();                       /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1e2c;
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_021ec9d0;

void func_ov117_0223b354(void) {
    func_02055f80(&data_021e1e2c);
    if (func_020b75c8(&data_021ec8b0) != 0) {
        func_020515b8(&data_021e1a3c, 0x30, 0, 0, 0, 0);
        return;
    }
    if (M2C_FIELD(&data_021ec9d0, u8 *, 0x19) != 0) {
        func_020515b8(&data_021e1a3c, 0x2F, 0, 0, 0, 0);
        return;
    }
    func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
}
