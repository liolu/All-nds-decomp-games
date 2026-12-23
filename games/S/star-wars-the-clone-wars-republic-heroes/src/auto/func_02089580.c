/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205b900();         /* extern */
extern M2C_UNK data_020c5ec0;

s32 func_02089580(void *arg0) {
    if (func_0205b900(M2C_FIELD(arg0, s32 *, 0x10), 0xC,
                      (u16) ((1 << (M2C_FIELD(M2C_FIELD(&data_020c5ec0, void **, 0xC), u16 *, 0x10) + 1)) - 1),
                      M2C_FIELD(M2C_FIELD(&data_020c5ec0, void **, 0xC), u16 *, 0x36), 0) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 5) = 1;
    return 1;
}
