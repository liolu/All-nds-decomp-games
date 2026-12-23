/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007384();                            /* extern */
M2C_UNK func_02054664();          /* extern */
extern s8 data_020b4656;
extern s32 data_020d0b88;

void func_02006d08(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
        func_02054664(data_020d0b88, 0, M2C_FIELD(arg0, s32 *, 0x24), 1);
    }
    M2C_FIELD(arg0, s8 *, 0x36) = 1;
    M2C_FIELD(arg0, u8 *, 0x31) = 1U;
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
    M2C_FIELD(arg0, s8 *, 0x35) = 1;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    M2C_FIELD(arg0, s8 *, 0x32) = 1;
    M2C_FIELD(arg0, s8 *, 0x33) = 1;
    func_02007384();
    data_020b4656 = 1;
}
