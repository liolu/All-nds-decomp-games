/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8d74();                      /* extern */
s32 func_02020e08();                             /* extern */
M2C_UNK func_0203d5b8(); /* extern */
M2C_UNK func_0203e020();                   /* extern */
extern M2C_UNK data_02141b98;

void func_02023224(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02020e08(M2C_FIELD(arg0, s32 *, 0x64));
    func_01ff8d74(arg0 + 0xC);
    M2C_FIELD(&data_02141b98, s32 *, 4) = temp_r4;
    func_0203d5b8(0, 3, 1, 0, M2C_FIELD(arg0, s32 *, 0x78), 0);
    func_0203e020(&data_02141b98);
    func_01ff8d74(arg0 + 0xC);
    func_0203d5b8(0, 3, 3, 1, M2C_FIELD(arg0, s32 *, 0x78), 0);
    func_0203e020(&data_02141b98);
}
