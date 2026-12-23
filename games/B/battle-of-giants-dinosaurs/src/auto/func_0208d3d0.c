/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208d5a0();     /* extern */
extern M2C_UNK data_020be7f8;
extern M2C_UNK data_020be7fc;
extern M2C_UNK data_020be800;

void func_0208d3d0(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_0208d5a0(arg0, arg2, &data_020be7fc);
        return;
    }
    if ((M2C_FIELD(arg1, u8 *, 0x10) != 0) || (M2C_FIELD(arg1, u8 *, 0x11) != 0)) {
        func_0208d5a0(arg0, arg2, &data_020be7f8);
        return;
    }
    func_0208d5a0(arg0, arg2, &data_020be800);
}
