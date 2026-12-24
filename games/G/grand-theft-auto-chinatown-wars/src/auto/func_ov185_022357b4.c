/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008efc();              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov185_02235a10;

void func_ov185_022357b4(void) {
    func_020076fc(&data_027e0118, 0, &data_ov185_02235a10);
    func_02007728(&data_027e0118, 1);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
}
