/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;

void func_0208d2dc(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x3D) == 0) && (M2C_FIELD(arg0, s32 *, 0x10) == func_02052f40(&data_021e1a3c))) {
        func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
    }
}
