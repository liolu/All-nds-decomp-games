/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a3cc();                      /* extern */
M2C_UNK func_0205a3d8();               /* extern */
extern M2C_UNK data_020b416c;

void func_02025a00(void *arg0, s16 arg1) {
    s32 sp0;

    M2C_FIELD(arg0, s16 *, 0x534) = arg1;
    M2C_FIELD(arg0, s8 *, 0x536)  = 1;
    sp0                           = M2C_FIELD(&data_020b416c, s32 *, 4);
    func_0205a3d8(arg0 + 0x528, &sp0);
    func_0205a3cc(arg0 + 0x528);
    M2C_FIELD(arg0, s32 *, 0x530) = 1;
}
