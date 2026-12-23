/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200184c();                      /* extern */
M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_0208cee8();                      /* extern */
M2C_UNK func_0208d630();                      /* extern */
extern M2C_UNK data_020be9b8;

void *func_0208d5f0(void *arg0) {
    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be9b8;
    func_0208d630(arg0 + 0x10);
    func_0208cee8(arg0 + 0x24);
    func_0200184c(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s8 *, 0x58)  = 1;
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) (4 | M2C_FIELD(arg0, u16 *, 0xC));
    return arg0;
}
