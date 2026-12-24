/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f020();               /* extern */
M2C_UNK func_020515b8(); /* extern */
s32 func_02052f40();                       /* extern */
M2C_UNK func_02059214();                   /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e2360;
extern M2C_UNK data_021e273c;

void func_0201f138(s32 arg0) {
    if ((func_02052f40(&data_021e1a3c) != 0x1E) && (func_02052f40(&data_021e1a3c) != 0x1F) &&
        (func_02052f40(&data_021e1a3c) != 0x23)) {
        if (func_02052f40(&data_021e1a3c) >= 0x32) {
            func_0201f020(arg0, 0, 1);
            return;
        }
        if (((u32) func_02052f40(&data_021e1a3c) < 0x2DU) && (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 6)) {
            func_02059214(&data_021e2360);
            func_020515b8(&data_021e1a3c, 0x10, 0, 0, 0, 0);
        }
    }
}
