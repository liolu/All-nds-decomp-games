/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086e4(); /* extern */
s32 func_02008810(); /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_0200a9a0();               /* extern */
M2C_UNK func_ov116_02235c30();                /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov116_02238f88;
extern M2C_UNK data_ov116_02238fa4;

void func_ov116_02236a84(void *arg0) {
    func_020089d0(&data_02178a30, 1, 0x2000, 0);
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = func_02008810(&data_02178a30, 1, 3, &data_ov116_02238f88, &data_ov116_02238fa4, 0x40, 0x40);
    func_020086e4(&data_02178a30, 1, 3, 1, 0);
    func_0200a9a0(M2C_FIELD(arg0, s32 *, 0xA0), M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xB8));
    M2C_FIELD(arg0, s8 *, 0x390) = 0x4F;
    func_ov116_02235c30(arg0);
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
}
