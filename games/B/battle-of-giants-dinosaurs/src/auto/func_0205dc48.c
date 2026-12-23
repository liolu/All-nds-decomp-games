/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205d154();                            /* extern */
M2C_UNK func_0205dc9c();                      /* extern */
extern M2C_UNK data_020b6a74;

void *func_0205dc48(void *arg0) {
    func_0205d154();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6a74;
    func_0205dc9c(arg0 + 0x9C);
    M2C_FIELD(arg0, s8 *, 0xB4) = 0;
    M2C_FIELD(arg0, u8 *, 0xB5) = (u8) (M2C_FIELD(arg0, u8 *, 0xB5) & ~1);
    M2C_FIELD(arg0, u8 *, 0xB5) = (u8) (M2C_FIELD(arg0, u8 *, 0xB5) & ~2);
    M2C_FIELD(arg0, u8 *, 0xB5) = (u8) (M2C_FIELD(arg0, u8 *, 0xB5) & ~4);
    return arg0;
}
