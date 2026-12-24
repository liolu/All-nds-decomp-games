/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020b7be4();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov022_022286e8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x878) == 0) && (func_020a74d8(arg0 + 0x868) != 0) && (func_020a6f30(arg0 + 0x868) != 0) &&
        (func_020b7be4(arg0 + 0x868) < 0x50)) {
        func_020a8364(&data_021ec7a8, 0x4D9, 0, 0xD2, 0, 0, 1, 1);
        M2C_FIELD(arg0, u8 *, 0x878) = 1U;
    }
}
