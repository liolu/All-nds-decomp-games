/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020110b4(); /* extern */
M2C_UNK func_020376a0();                    /* extern */
M2C_UNK func_020b47a0();              /* extern */
M2C_UNK func_020d047c();                 /* extern */
M2C_UNK func_020d0c48();                            /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021ec68c;
extern M2C_UNK data_027e06f8;

s32 func_020d0e34(void *arg0, s32 arg1) {
    func_020d0c48();
    func_020376a0(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))), M2C_FIELD(arg0, u16 *, 0x7C));
    func_020d047c(arg0, 4);
    func_020110b4(&data_021818e4, 0x256, 0x7F, 3, 2, 0, 0);
    func_020b47a0(&data_021ec68c, M2C_FIELD(arg0, u16 *, 0x7C));
    return 0;
}
