/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020045b8();                       /* extern */
s32 func_0200df90();                       /* extern */
extern M2C_UNK data_021726e0;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021ede18;
extern M2C_UNK data_027e00c4;

s32 func_020bf138(void) {
    if (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) {
        if (M2C_FIELD(&data_021ede18, u8 *, 0x1C) == 0) {
            return 1;
        }
        return 0;
    }
    if ((func_020045b8(&data_021726e0) == 0) && (func_0200df90(&data_027e00c4) == 0)) {
        return 1;
    }
    return 0;
}
