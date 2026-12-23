/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204aa74(); /* extern */
extern M2C_UNK data_02102f60;
extern M2C_UNK data_02104360;
extern M2C_UNK data_02104b60;
extern M2C_UNK func_020264d4;

s32 func_0202648c(void) {
    if (func_0204aa74(&func_020264d4, &data_02104b60, (u16) M2C_FIELD(&data_02102f60, s32 *, 0x38), &data_02104360,
                      (s32) (u16) M2C_FIELD(&data_02102f60, s32 *, 0x34), 2) != 2) {
        func_02025bf4();
        return 0;
    }
    return 1;
}
