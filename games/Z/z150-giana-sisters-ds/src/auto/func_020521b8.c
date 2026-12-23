/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02000e18(); /* extern */
s32 func_02052238();                     /* extern */
extern M2C_UNK data_02060a0d;
extern M2C_UNK data_02060ad2;
extern M2C_UNK data_02060cb4;

void func_020521b8(void *arg0, void *arg1) {
    if (func_02052238(arg0, M2C_FIELD(arg1, s32 *, 0x14) + 8) != 0) {
        func_02000e18(&data_02060cb4, &data_02060ad2, &data_02060a0d, 0x6A5);
    }
    M2C_FIELD(arg1, void **, 0x20)                           = arg0;
    M2C_FIELD(arg1, void **, 0x1C)                           = (void *) M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x20) = arg1;
    M2C_FIELD(arg0, void **, 0x1C)                           = arg1;
}
