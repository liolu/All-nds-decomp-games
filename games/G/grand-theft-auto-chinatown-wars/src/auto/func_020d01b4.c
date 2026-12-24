/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_0209ba88();                        /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021eb1d4;

void func_020d01b4(void *arg0) {
    if ((M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) && ((u32) (u8) (M2C_FIELD(arg0, u8 *, 0x76) + 0xE7) > 3U)) {
        M2C_FIELD(arg0, s8 *, 0x7B) = func_0209ba88(&data_021eb1d4);
    }
}
