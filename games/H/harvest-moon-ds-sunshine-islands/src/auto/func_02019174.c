#include "m2c.h"

M2C_UNK func_02017254();                   /* extern */
M2C_UNK func_020191d4();                            /* extern */
M2C_UNK func_020198e4();                            /* extern */
extern s32 data_020d03c0;
extern M2C_UNK data_020d03c4;

void func_02019174(void) {
    if (data_020d03c0 != 0) {
        return;
    }
    data_020d03c0 = 1;
    func_02017254(&data_020d03c4);
    func_020191d4();
    func_020198e4();
}
