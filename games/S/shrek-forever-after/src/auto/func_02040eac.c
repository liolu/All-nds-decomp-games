/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02040d84();  /* extern */
extern M2C_UNK data_02144e08;
extern M2C_UNK data_02144e0c;

s32 func_02040eac(s32 arg0) {
    if (func_02040d84(&data_02144e08, &data_02144e0c, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
