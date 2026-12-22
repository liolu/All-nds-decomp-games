/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02009770(); /* extern */
M2C_UNK func_02038bbc();                            /* extern */
extern M2C_UNK data_021a0af8;

void func_02038ca0(void *arg0) {
    func_02038bbc();
    func_02009770(&data_021a0af8, 0, 0, 0x330, 0x20, 3);
    M2C_FIELD(arg0, u8 *, 0xCB0) = (u8) ((M2C_FIELD(arg0, u8 *, 0xCB0) & ~1) | 1);
}
