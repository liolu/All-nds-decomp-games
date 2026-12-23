/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020585f0();              /* extern */
extern M2C_UNK data_020b4c64;

s32 func_020583c8(void *arg0) {
    if (M2C_FIELD(&data_020b4c64, u16 *, 0x38) & 1) {
        return 1;
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&data_020b4c64, u16 *, 8);
    M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(&data_020b4c64, u16 *, 0xA);
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(&data_020b4c64, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 6) = (u16) M2C_FIELD(&data_020b4c64, u16 *, 0xE);
    func_020585f0(arg0, arg0);
    return 0;
}
