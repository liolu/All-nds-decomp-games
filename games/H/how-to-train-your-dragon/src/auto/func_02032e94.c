/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032d6c();  /* extern */
extern M2C_UNK data_0210427c;
extern M2C_UNK data_02104280;

s32 func_02032e94(s32 arg0) {
    if (func_02032d6c(&data_0210427c, &data_02104280, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
