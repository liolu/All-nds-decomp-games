/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019178();                            /* extern */
M2C_UNK func_0201d558();                            /* extern */
M2C_UNK func_0201d7fc();                            /* extern */
M2C_UNK func_020533a4();         /* extern */
M2C_UNK func_0213e81c();                    /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_021e1a3c;
extern s32 data_027e02d0;

void func_0201a048(void *arg0) {
    data_027e02d0 = 0;
    func_02019178();
    func_0201d558();
    func_0201d7fc();
    if (M2C_FIELD(arg0, u8 *, 0x37) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 8;
        func_0213e81c(0, 0);
    } else {
        M2C_FIELD(&data_02178100, s32 *, 8) = 9;
    }
    M2C_FIELD(arg0, s8 *, 0x92D) = 1;
    func_020533a4(&data_021e1a3c, 0x10, 5);
}
