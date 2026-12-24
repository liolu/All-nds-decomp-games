/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02008ec4();   /* extern */
extern M2C_UNK data_0215f394;
extern M2C_UNK data_0215f3b4;
extern M2C_UNK data_0215f3d4;
extern M2C_UNK data_0215f3f8;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void func_02055040(void) {
    func_020076fc(&data_027e0118, 0, &data_0215f394);
    func_02008ec4(&data_02178a30, 1, &data_0215f3b4);
    func_020076fc(&data_027e0118, 1, &data_0215f3d4);
    func_02008ec4(&data_02178a30, 0, &data_0215f3f8);
}
