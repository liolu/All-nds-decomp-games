/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008ec4();   /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_02060cf4();              /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_021eca10;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov115_0223c4a8;
extern M2C_UNK data_ov115_0223c520;
extern M2C_UNK data_ov115_0223c53c;
extern M2C_UNK data_ov115_0223c58c;

void func_ov115_0223bf34(void) {
    func_020076fc(&data_027e0118, 0, &data_ov115_0223c58c);
    if (M2C_FIELD(&data_021eca10, u8 *, 1) == 0) {
        func_02008efc(&data_02178a30, 1);
        func_02008efc(&data_02178a30, 0);
        func_02007728(&data_027e0118, 1);
    } else {
        func_02008ec4(&data_02178a30, 1, &data_ov115_0223c4a8);
        func_02008ec4(&data_02178a30, 0, &data_ov115_0223c520);
        func_020076fc(&data_027e0118, 1, &data_ov115_0223c53c);
    }
    func_02060cf4(&data_021e26bc, 1);
}
