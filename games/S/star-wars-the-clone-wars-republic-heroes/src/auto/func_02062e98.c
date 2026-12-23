/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02062d14();  /* extern */
extern M2C_UNK data_020b9344;
extern M2C_UNK data_020b9348;

s32 func_02062e98(s32 arg0) {
    if (func_02062d14(&data_020b9344, &data_020b9348, (u32) (arg0 << 0x10) >> 0xD, ((u32) (0xFFFF0000 & arg0) >> 0x10) * 8) ==
        0) {
        return 1;
    }
    return 0;
}
