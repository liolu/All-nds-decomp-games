/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02055a10();  /* extern */
extern M2C_UNK data_02111400;
extern M2C_UNK data_02111404;

s32 func_02055dac(s32 arg0) {
    if (func_02055a10(&data_02111400, &data_02111404, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
