/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov103_02220c24();                /* extern */
M2C_UNK func_ov103_0222d07c();                /* extern */
M2C_UNK func_ov103_0222d1ec();                /* extern */
extern M2C_UNK data_ov103_0222ebd4;

void *func_ov103_0222d1b4(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov103_0222ebd4;
    func_ov103_0222d07c(arg0 + 0x1C);
    func_ov103_0222d1ec(arg0 + 0xD8);
    func_ov103_02220c24(arg0 + 0x17C);
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    return arg0;
}
