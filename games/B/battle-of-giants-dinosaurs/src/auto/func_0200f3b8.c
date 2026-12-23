/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200f32c();                      /* extern */
M2C_UNK func_0205cfe8();                            /* extern */
extern M2C_UNK data_020b0f4c;
extern M2C_UNK data_020b0f9c;

void *func_0200f3b8(void *arg0) {
    func_0205cfe8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0f4c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020b0f9c;
    func_0200f32c(arg0 + 0x84);
    M2C_FIELD(arg0, u16 *, 0x74) = (u16) (M2C_FIELD(arg0, u16 *, 0x74) | 0x20);
    return arg0;
}
