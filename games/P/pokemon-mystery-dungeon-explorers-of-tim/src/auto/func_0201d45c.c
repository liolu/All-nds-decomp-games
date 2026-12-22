#include "m2c.h"

M2C_UNK func_0200738c();                            /* extern */
M2C_UNK func_020073b8();                            /* extern */
M2C_UNK func_02007428();                   /* extern */
M2C_UNK func_02007434();              /* extern */
M2C_UNK func_020074e8();                   /* extern */
s8 func_02018d2c();                                 /* extern */
extern s8 data_020a8414;
extern M2C_UNK data_020a8418;
extern M2C_UNK data_022a0128;

void func_0201d45c(void) {
    s8 temp_r0;

    temp_r0 = func_02018d2c();
    if (data_020a8414 == temp_r0) {
        return;
    }
    func_0200738c();
    if (data_020a8414 != -1) {
        func_020074e8(&data_022a0128);
    }
    data_020a8414 = temp_r0;
    func_02007428(&data_022a0128);
    func_02007434(&data_022a0128, *((M2C_UNK *) ((s8 *) &data_020a8418 + (temp_r0 * 4))));
    func_020073b8();
}
