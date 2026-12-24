/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008ec4();   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov156_0223bcb8;
extern M2C_UNK data_ov156_0223bed0;
extern M2C_UNK data_ov156_0223bef4;

void func_ov156_0223b938(void) {
    func_020076fc(&data_027e0118, 1, &data_ov156_0223bcb8);
    func_02008ec4(&data_02178a30, 1, &data_ov156_0223bed0);
    func_02008ec4(&data_02178a30, 0, &data_ov156_0223bef4);
    func_02007728(&data_027e0118, 0);
}
