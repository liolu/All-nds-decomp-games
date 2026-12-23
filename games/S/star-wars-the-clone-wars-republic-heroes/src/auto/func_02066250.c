/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02066bfc();                   /* extern */
M2C_UNK func_02069588();                         /* extern */
M2C_UNK func_0206a3d8();        /* extern */
M2C_UNK func_0206a728();                            /* extern */
extern M2C_UNK data_020ba0b8;
extern s32 data_020ba104;
extern M2C_UNK data_020bc18c;
extern M2C_UNK data_020bc200;

void func_02066250(void) {
    func_0206a728();
    func_0206a3d8(&data_020bc18c, &data_020bc200);
    func_02069588(data_020ba104);
    func_02066bfc(&data_020ba0b8);
}
