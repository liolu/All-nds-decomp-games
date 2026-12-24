/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_ov098_02229978();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov098_0222994c(void *arg0) {
    func_ov098_02229978(arg0 + 0x1550);
    if (M2C_FIELD(arg0, s32 *, 0x1BE4) == 0xB) {
        func_020a80cc(&data_021ec7a8, 1);
    }
}
