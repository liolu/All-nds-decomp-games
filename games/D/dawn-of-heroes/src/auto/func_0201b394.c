/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008308();                  /* extern */
M2C_UNK func_0201bcb0();                      /* extern */
extern M2C_UNK data_020a7894;
extern M2C_UNK data_020bfed4;

void func_0201b394(void *arg0) {
    if (M2C_FIELD(&data_020bfed4, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0xFC)        = 0;
        M2C_FIELD(arg0, s32 *, 0x104)       = 0;
        M2C_FIELD(&data_020bfed4, s32 *, 4) = 1;
        M2C_FIELD(arg0, s32 *, 0x100)       = (s32) (func_02008308(&data_020a7894, 0x1E) + 0x1E);
        M2C_FIELD(arg0, s32 *, 0x14)        = 1;
        func_0201bcb0(arg0);
    }
}
