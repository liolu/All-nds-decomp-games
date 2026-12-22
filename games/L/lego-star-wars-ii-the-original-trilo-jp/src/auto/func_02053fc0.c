/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020648b0();          /* extern */
M2C_UNK func_020cf8a0();                            /* extern */
M2C_UNK func_020cf8bc();                            /* extern */
s32 func_020d5dd4();                                /* extern */
M2C_UNK func_020d6304();                   /* extern */
extern M2C_UNK data_02102230;
extern M2C_UNK data_02102244;
extern s32 data_027e02a8;
extern M2C_UNK func_02054254;

void func_02053fc0(void) {
    func_020d6304(&func_02054254);
    data_027e02a8 |= 0x800;
    func_020cf8a0();
    M2C_FIELD(&data_02102230, s32 *, 4) = func_020d5dd4();
    func_020cf8bc();
    func_020648b0(&data_02102244, 2);
}
