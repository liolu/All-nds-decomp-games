/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad9d0();              /* extern */
s32 func_ov053_02223b88();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov053_02224eec(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x354) = func_ov053_02223b88(arg0 + 0x14C);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x354) > 0x4B) {
        func_020ad9d0(&data_021ec67c, 2);
        return;
    }
    func_020ad9d0(&data_021ec67c, 1);
}
